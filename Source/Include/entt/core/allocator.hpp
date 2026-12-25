#ifndef ENTT_CORE_ALLOCATOR_HPP
#define ENTT_CORE_ALLOCATOR_HPP

// Not EnTT's: what Blizzard added to it, so that registries and storages take their memory from the game's allocator. The debug
// runtime's messages name both (std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::operator []).
#include <cstddef>

template<typename Type>
struct EnttAllocator {
    using value_type = Type;

    EnttAllocator() noexcept = default;

    template<typename Other>
    EnttAllocator(const EnttAllocator<Other> &) noexcept {}

    Type * allocate(std::size_t count);
    void deallocate(Type *memory, std::size_t count);
};

template<typename Type, typename Other>
bool operator==(const EnttAllocator<Type> &, const EnttAllocator<Other> &) noexcept { return true; }
template<typename Type, typename Other>
bool operator!=(const EnttAllocator<Type> &, const EnttAllocator<Other> &) noexcept { return false; }

namespace entt {

template<typename Type>
struct EnttUniquePtrDeleter;

template<typename Type>
struct EnttUniquePtrDeleter<Type[]> {
    void operator()(Type *memory) const;
};

}

#endif
