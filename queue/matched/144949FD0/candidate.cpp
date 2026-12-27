// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace internal { struct RepeatedPtrFieldBase; }}}
namespace google { namespace protobuf { namespace internal {
struct RepeatedPtrFieldBase
{
    void** elements_;                       // 0x00
    char _unk0x08[0x4];
    int allocated_size_;                    // 0x0C
};
}}}

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014494C020(void*);   // 0x000000014494C020
void sub_00000001449515F0(void*);   // 0x00000001449515F0

// 0x0000000144949FD0
void sub_0000000144949FD0(google::protobuf::internal::RepeatedPtrFieldBase* pArg1)
{
    for (int i = 0; i < pArg1->allocated_size_; ++i)
    {
        sub_00000001449515F0(sub_000000014494C020(pArg1->elements_[i]));
    }
    void** pLocal2 = pArg1->elements_;
    sub_00000001437D56D0(pLocal2);
}
