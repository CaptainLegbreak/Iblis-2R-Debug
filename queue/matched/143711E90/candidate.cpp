// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143711E90;
struct Object_143711E90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

namespace OsImage {
int Stride(void*);   // 0x00000001436FEBC0
// iblis: differs this caller does not show the class behind the pointer
}
void sub_0000000143711EF0(void*);   // 0x0000000143711EF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143711E90
void sub_0000000143711E90(Object_143711E90* pArg1)
{
    sub_0000000143711EF0(pArg1);
    pArg1->p08 = (void*)(unsigned long long)(unsigned int)(OsImage::Stride(pArg1) * pArg1->n14);
    void* pLocal1 = sub_00000001437D56A0(pArg1->p08);
    pArg1->p00 = pLocal1;
}
