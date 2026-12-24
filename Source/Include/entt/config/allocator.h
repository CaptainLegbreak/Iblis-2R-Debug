#ifndef ENTT_CONFIG_ALLOCATOR_H
#define ENTT_CONFIG_ALLOCATOR_H


#include <cstddef>
#include "D2Assert.h"


// D2R: Blizzard's own allocator and deleter in EnTT's containers, D2Entity/include/entt_config.h by its assert. The names are the
// Debug program's too: its checked containers carry their full type, "std::vector<enum entt::entity,struct EnttAllocator<enum
// entt::entity> >::operator []", and so give every component's real name.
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

    EnttAllocator() {}
    template<typename Other>
    EnttAllocator(const EnttAllocator<Other> &) {}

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

    template<typename Other>
    bool operator==(const EnttAllocator<Other> &) const { return true; }
    template<typename Other>
    bool operator!=(const EnttAllocator<Other> &) const { return false; }
};


namespace entt {


template<typename Type>
struct EnttUniquePtrDeleter;


template<typename Type>
struct EnttUniquePtrDeleter<Type[]> {
    void operator()(Type *memory) const;
};


}


#endif
