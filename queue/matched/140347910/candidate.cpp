// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347910;
struct Object_140347910_1;
struct Object_140347910_1
{
    void* _unk0x00[100];
};
struct Object_140347910
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

extern void* g_0000000149D2B638;   // 0x0000000149D2B638
extern void* g_0000000149D2B640;   // 0x0000000149D2B640
void* sub_0000000140341870(void*, unsigned short);   // 0x0000000140341870
void sub_00000001403426F0(void*);   // 0x00000001403426F0

// 0x0000000140347910
void sub_0000000140347910(Object_140347910* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->nB0 = 1;
    if (pArg2 == g_0000000149D2B638 && pArg3)
    {
        g_0000000149D2B640 = pArg3;
        Object_140347910_1 tLocal1;
        sub_0000000140341870(&tLocal1, 3);
        sub_00000001403426F0(&tLocal1);
    }
}
