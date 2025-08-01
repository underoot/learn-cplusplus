class TextManager {};

class RenderManager {
  public:
    static RenderManager &get() {
      static RenderManager sSingleton;
      return sSingleton;
    }
};

int main() {
  [[maybe_unused]] RenderManager renderManager = RenderManager::get();
}