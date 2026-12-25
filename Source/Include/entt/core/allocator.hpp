#ifndef ENTT_CORE_ALLOCATOR_HPP
#define ENTT_CORE_ALLOCATOR_HPP

// Not EnTT's: what Blizzard added to it, so that registries and storages take their memory from the game's allocator. The debug
// runtime's messages name both (std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::operator []).
#include <cstddef>
#include "D2Assert.h"

// The allocator is D2Entity/include/entt_config.h by its assert; the bodies are equal in 0x1410E9780.
struct IEnttMemory
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IEnttMemory* sub_00000001416FE240();   // 0x00000001416FE240
// iblis: differs the memory that EnTT's containers use, seen through the interface the calls show
bool sub_0000000140341060(D2AssertSite* pSite, const char (&szMessage)[35]);   // 0x0000000140341060

template<typename Type>
struct EnttAllocator {
    using value_type = Type;

    EnttAllocator() noexcept = default;

    template<typename Other>
    EnttAllocator(const EnttAllocator<Other> &) noexcept {}

    Type * allocate(std::size_t count) {
        Type *data = static_cast<Type *>(sub_00000001416FE240()->Allocate(count * sizeof(Type), alignof(Type)));
        ((void)((data) || ([](...) -> bool {
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\entt_config.h"
            static D2AssertSite site = { __FILE__, __LINE__, "\"Unable to allocate for entity pool\"", "Assertion Failed", "BC_ASSERT: data", true };
            return sub_0000000140341060(&site, "Unable to allocate for entity pool"); }() && (__debugbreak(), 0))));
        return data;
    }
    void deallocate(Type *memory) {
        if (memory)
            sub_00000001416FE240()->Free(memory);
    }
    void deallocate(Type *memory, std::size_t) {
        deallocate(memory);
    }
    std::size_t max_size() const { return 0xFFFFFFFF; }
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
