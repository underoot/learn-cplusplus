#include <iostream>

template <typename T>
class AutoPtr2 {
  T *m_ptr {};

public:
  AutoPtr2(T *ptr = nullptr): m_ptr { ptr } {}
  ~AutoPtr2() { delete m_ptr; }

  AutoPtr2(AutoPtr2& a) {
    m_ptr = a.m_ptr;
    a.m_ptr = nullptr;
  }

  AutoPtr2& operator=(AutoPtr2& a) {
    if (&a == this) {
      return *this;
    }

    delete m_ptr;
    m_ptr = a.m_ptr;
    a.m_ptr = nullptr;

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

int main() {
  AutoPtr2<Resource> res1(new Resource());
  AutoPtr2<Resource> res2;

  std::cout << "res1 is " << (res1.isNull() ? "null\n" : "not null\n");
  std::cout << "res2 is " << (res2.isNull() ? "null\n" : "not null\n");

  res2 = res1;

  std::cout << "Ownership transferred\n";

  std::cout << "res1 is " << (res1.isNull() ? "null\n" : "not null\n");
  std::cout << "res2 is " << (res2.isNull() ? "null\n" : "not null\n");

  return 0;
}