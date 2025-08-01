class A {
  protected:
    ~A() = default;
};

int main() {
  A a {};
  delete a;
  return;
}