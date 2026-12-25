// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5C480;
struct Object_142F5C480_1;
struct Object_142F5C480_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142F5C480
{
    void* _unk0x00[1];
    int* p08;                               // 0x08
};

bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000142F5C480
int sub_0000000142F5C480(Object_142F5C480_1* pArg1, void* pArg2, int nArg3)
{
    Object_142F5C480 tLocal1;
    if (sub_00000001441E8F10(pArg1->p00, pArg1->p08, pArg2, &tLocal1))
        return *tLocal1.p08;
    return nArg3;
}
