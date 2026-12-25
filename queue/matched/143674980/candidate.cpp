// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143674980)(void*, void*, void*);
struct Object_143674980;
struct Object_143674980_1;
struct Object_143674980_1
{
    char _unk0x00[0x40];
    Fn_143674980 p40;                       // 0x40
};
struct Object_143674980
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x1F0];
    Object_143674980_1* p3E8;               // 0x3E8
};

// 0x0000000143674980
int sub_0000000143674980(void* pArg1, Object_143674980* pArg2, void** pArg3)
{
    if (pArg2->p3E8->p40)
        return pArg2->p3E8->p40(pArg1, pArg2, pArg3);
    pArg3[0] = pArg2->ap1F0[0];
    return 0x10001;
}
