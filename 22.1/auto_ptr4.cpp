#include <iostream>

template <typename T>
class AutoPtr4 {
  T *m_ptr {};

public:
  AutoPtr4(T *ptr = nullptr): m_ptr { ptr } {}
  ~AutoPtr4() { delete m_ptr; }

  // Copy constructor
  AutoPtr4(const AutoPtr4& a) {
    m_ptr = new T;
    *m_ptr = *a.m_ptr;
  }

  AutoPtr4(AutoPtr4&& a) noexcept : m_ptr { a.m_ptr } {
    a.m_ptr = nullptr;
    std::cout << "Move constructor\n";
  }

  AutoPtr4& operator=(AutoPtr4&& a) noexcept {
    if (&a == this) {
      return *this;
    }

    delete m_ptr;

    m_ptr = a.m_ptr;

    a.m_ptr = nullptr;

    std::cout << "Move assignment\n";

    return *this;
  }

  // Copy assignment
  AutoPtr4& operator=(const AutoPtr4& a) {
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

AutoPtr4<Resource> generateResource() {
  AutoPtr4<Resource> res{ new Resource };

  return res;
}

int main() {
  AutoPtr4<Resource> mainres;

  mainres = generateResource();

  return 0;
}