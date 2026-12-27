// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC4BA0;
struct Object_143BC4BA0
{
    void* elements_;                        // 0x00
    int current_size_;                      // 0x08
    int allocated_size_;                    // 0x0C
    int total_size_;                        // 0x10
};

namespace google { namespace protobuf { namespace internal { namespace RepeatedPtrFieldBase { void Swap(Object_143BC4BA0* pArg1, Object_143BC4BA0* other); } } } }

// 0x0000000143BC4BA0
void google::protobuf::internal::RepeatedPtrFieldBase::Swap(Object_143BC4BA0* pArg1, Object_143BC4BA0* other)
{
    if (pArg1 == other)
        return;
    void* swap_elements = pArg1->elements_;
    int swap_current_size = pArg1->current_size_;
    int swap_allocated_size = pArg1->allocated_size_;
    int swap_total_size = pArg1->total_size_;
    pArg1->elements_ = other->elements_;
    pArg1->current_size_ = other->current_size_;
    pArg1->allocated_size_ = other->allocated_size_;
    pArg1->total_size_ = other->total_size_;
    other->elements_ = swap_elements;
    other->current_size_ = swap_current_size;
    other->allocated_size_ = swap_allocated_size;
    other->total_size_ = swap_total_size;
}
