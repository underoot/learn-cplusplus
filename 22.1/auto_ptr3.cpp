#include <iostream>

template <typename T>
class AutoPtr3 {
  T *m_ptr {};

public:
  AutoPtr3(T *ptr = nullptr): m_ptr { ptr } {}
  ~AutoPtr3() { delete m_ptr; }

  // Copy constructor
  AutoPtr3(const AutoPtr3& a) {
    m_ptr = new T;
    *m_ptr = *a.m_ptr;
  }

  // Copy assignment
  AutoPtr3& operator=(const AutoPtr3& a) {
    if (&a == this) {
      return *this;
    }

    delete m_ptr;
    m_ptr = new T;
    *m_ptr = *a.m_ptr;

    return *this;
  }

  T& operator*() {
    return *m_ptr;
  }

  T* operator->() {
    return m_ptr;
  }

  bool isNull() const { return m_ptr == nullptr; }
};

class Resource {
public:
  Resource() { std::cout << "Resource acquired\n"; }
  ~Resource() { std::cout << "Resource destroyed\n"; }
};

AutoPtr3<Resource> generateResource() {
  AutoPtr3<Resource> res{ new Resource };

  return res;
}

int main() {
  AutoPtr3<Resource> mainres;

  mainres = generateResource();

  return 0;
}