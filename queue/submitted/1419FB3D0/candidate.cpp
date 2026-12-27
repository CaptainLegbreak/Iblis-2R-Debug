// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FB3D0;
struct Object_1419FB3D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140336310(void*);   // 0x0000000140336310
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140353380(void*, void*, void*, void*, void*, void*);   // 0x0000000140353380
// iblis: differs the function keeps parameters of other sizes

// 0x00000001419FB3D0
int sub_00000001419FB3D0(Object_1419FB3D0* pArg1, void* pos1, void* n1, void* s)
{
    void* pLocal1 = sub_0000000140336310(s);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = pArg1->p00;
    return sub_0000000140353380(pLocal3, pLocal2, pos1, n1, s, pLocal1);
}
