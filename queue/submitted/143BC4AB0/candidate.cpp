// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BC4AB0;
struct Object_143BC4AB0_1;
struct Object_143BC4AB0
{
    void* elements_;                        // 0x00
    char _unk0x08[0x4];
    int allocated_size_;                    // 0x0C
    int total_size_;                        // 0x10
};
struct Object_143BC4AB0_1
{
    int n00;                                // 0x00
};

extern char g_000000014841F978[];   // 0x000000014841F978
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace google { namespace protobuf { namespace internal { namespace RepeatedPtrFieldBase { void Reserve(Object_143BC4AB0* pArg1, int new_size); } } } }

// 0x0000000143BC4AB0
void google::protobuf::internal::RepeatedPtrFieldBase::Reserve(Object_143BC4AB0* pArg1, int new_size)
{
    if (pArg1->total_size_ >= new_size)
    {
        return;
    }
    void* old_elements = pArg1->elements_;
    int nLocal2 = pArg1->total_size_ << 1;
    pArg1->total_size_ = ((Object_143BC4AB0_1*)sub_00000001403BE2E0(g_000000014841F978, sub_00000001403BE2E0(&nLocal2, &new_size)))->n00;
    pArg1->elements_ = new long long[(long long)pArg1->total_size_];
    if (old_elements)
    {
        memcpy(pArg1->elements_, old_elements, (long long)pArg1->allocated_size_ << 3);
        delete[] (char*)old_elements;
    }
}
