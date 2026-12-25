// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143044BA0;
struct Object_143044BA0_1;
struct Object_143044BA0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143044BA0
{
    void* _unk0x00[1];
    float* p08;                             // 0x08
};

bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000143044BA0
float sub_0000000143044BA0(Object_143044BA0_1* pArg1, void* pArg2, float fArg3)
{
    Object_143044BA0 tLocal1;
    if (sub_00000001441E8F10(pArg1->p00, pArg1->p08, pArg2, &tLocal1))
        return *tLocal1.p08;
    return fArg3;
}
