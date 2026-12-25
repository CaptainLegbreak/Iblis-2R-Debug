// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143044D40;
struct Object_143044D40_1;
struct Object_143044D40_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143044D40
{
    void* _unk0x00[1];
    void** p08;                             // 0x08
};

bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000143044D40
void* sub_0000000143044D40(Object_143044D40_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143044D40 tLocal1;
    if (sub_00000001441E8F10(pArg1->p00, pArg1->p08, pArg2, &tLocal1))
        return *tLocal1.p08;
    return pArg3;
}
