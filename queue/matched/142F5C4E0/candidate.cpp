// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5C4E0;
struct Object_142F5C4E0_1;
struct Object_142F5C4E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142F5C4E0
{
    void* _unk0x00[1];
    bool* p08;                              // 0x08
};

bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000142F5C4E0
bool sub_0000000142F5C4E0(Object_142F5C4E0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_142F5C4E0 tLocal1;
    if (sub_00000001441E8F10(pArg1->p00, pArg1->p08, pArg2, &tLocal1))
        return *tLocal1.p08;
    return *(bool*)&nArg3;
}
