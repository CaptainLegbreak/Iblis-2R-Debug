// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14061BEF0;
struct Object_14061BEF0_1;
struct Object_14061BEF0_2;
struct Object_14061BEF0_2
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14061BEF0
{
    void* _unk0x00[2];
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
};
#pragma pack(pop)
struct Object_14061BEF0_1
{
    char _unk0x00[0x4];
    Object_14061BEF0 t04;                   // 0x04
};

extern char g_0000000149E887D8[];   // 0x0000000149E887D8
void* sub_0000000140638820(void*, void*, void*, void*);   // 0x0000000140638820
bool sub_0000000140639160(void*, void*);   // 0x0000000140639160
void* sub_0000000140639230(void*);   // 0x0000000140639230
void* sub_000000014063B7C0(void*, void*);   // 0x000000014063B7C0
void* sub_000000014063B880(void*, void*, void*);   // 0x000000014063B880

// 0x000000014061BEF0
void sub_000000014061BEF0(int nArg1, Object_14061BEF0* pArg2)
{
    pArg2->n10 = 1;
    void* pLocal1;
    sub_000000014063B880(g_0000000149E887D8, &pLocal1, &nArg1);
    void* pLocal2;
    if (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &pLocal2)))
    {
        Object_14061BEF0 tLocal3;
        tLocal3 = *pArg2;
        ((Object_14061BEF0_1*)sub_0000000140639230(&pLocal1))->t04 = tLocal3;
        return;
    }
    Object_14061BEF0_2 tLocal4;
    sub_0000000140638820(g_0000000149E887D8, &tLocal4, &nArg1, pArg2);
}
