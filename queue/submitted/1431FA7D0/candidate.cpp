// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FA7D0;
struct Object_1431FA7D0_1;
struct Object_1431FA7D0_2;
struct Object_1431FA7D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1431FA7D0_1
{
    char _unk0x00[0x90];
    Object_1431FA7D0_2* p90;                // 0x90
};
struct Object_1431FA7D0
{
    char _unk0x00[0x8];
    Object_1431FA7D0_1* p08;                // 0x08
};

int sub_00000001431FFC50(void*, void*, int);   // 0x00000001431FFC50

// 0x00000001431FA7D0
int sub_00000001431FA7D0(Object_1431FA7D0* pArg1, int nArg2)
{
    if (!pArg1 || !pArg1->p08)
        return 6;
    void* pLocal1 = pArg1->p08->p90->p08;
    return sub_00000001431FFC50(pLocal1, pArg1, nArg2);
}
