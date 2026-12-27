// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC4BA0;
struct Object_143BC4BA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

namespace google { namespace protobuf { namespace internal { namespace RepeatedPtrFieldBase { void Swap(Object_143BC4BA0* pArg1, Object_143BC4BA0* other); } } } }

// 0x0000000143BC4BA0
void google::protobuf::internal::RepeatedPtrFieldBase::Swap(Object_143BC4BA0* pArg1, Object_143BC4BA0* other)
{
    if (pArg1 == other)
        return;
    void* swap_elements = pArg1->p00;
    int swap_current_size = pArg1->n08;
    int swap_allocated_size = pArg1->n0C;
    int swap_total_size = pArg1->n10;
    pArg1->p00 = other->p00;
    pArg1->n08 = other->n08;
    pArg1->n0C = other->n0C;
    pArg1->n10 = other->n10;
    other->p00 = swap_elements;
    other->n08 = swap_current_size;
    other->n0C = swap_allocated_size;
    other->n10 = swap_total_size;
}
