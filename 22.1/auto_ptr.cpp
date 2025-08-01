#include <iostream>

template <typename T>
class AutoPtr {
  T * m_ptr {};

public:
  AutoPtr(T *ptr): m_ptr { ptr } {

  }

  ~AutoPtr() {
    delete m_ptr;
  }

  T& operator*() {
    return *m_ptr;
  }

  T *operator->() {
    return m_ptr;
  }
  };

class Resource {
public:
  Resource() {
    std::cout << "Resource acquired\n";
  }

  ~Resource() {
    std::cout << "Resource destroyed\n";
  }
};

int main() {
  AutoPtr<Resource> res1(new Resource());
  AutoPtr<Resource> res2(res1);

  return 0;
  // When we go out of scope it will try to delete
  // already deleted res1, because of default
  // copy constructor
}