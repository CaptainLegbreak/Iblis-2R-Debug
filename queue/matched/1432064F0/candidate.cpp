// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432064F0)(void*);
struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_1432064F0;
struct Object_1432064F0_1;
struct Object_1432064F0_2;
struct Object_1432064F0_2
{
    char _unk0x00[0x60];
    Fn_1432064F0 p60;                       // 0x60
};
struct Object_1432064F0_1
{
    char _unk0x00[0x18];
    Object_1432064F0_2* p18;                // 0x18
};
struct Object_1432064F0
{
    char _unk0x00[0x10];
    Fn_1432064F0 p10;                       // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001432064F0
void sub_00000001432064F0(FT_MemoryRec_FT* pArg1, void* pArg2, void* pArg3)
{
    if (((Object_1432064F0*)pArg2)->p10)
        ((Object_1432064F0*)pArg2)->p10(pArg2);
    if (((Object_1432064F0_1*)pArg3)->p18->p60)
        ((Object_1432064F0_1*)pArg3)->p18->p60(pArg2);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pArg1, ((Object_1432064F0*)pArg2)->p38);
        ((Object_1432064F0*)pArg2)->p38 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pArg1, pArg2);
        pArg2 = nullptr;
    } while (0);
}
