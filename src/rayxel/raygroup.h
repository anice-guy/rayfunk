// shoutout to claude lmao
#pragma once
#include "rayobject.h"
#include <memory>
#include <vector>

class RayGroup : public RayObject {
    public:
        template <typename T, typename... Args>
        T* add(Args&&... args) {
            auto obj = std::make_unique<T>(std::forward<Args>(args)...);
            T* ptr = obj.get();
            members.push_back(std::move(obj));
            return ptr;
        }

        void update(float elapsed) override {
            for (auto& m : members) m->update(elapsed);
        }

        void draw() override {
            for (auto& m : members) m->draw();
        }

    private:
        std::vector<std::unique_ptr<RayObject>> members;
};
