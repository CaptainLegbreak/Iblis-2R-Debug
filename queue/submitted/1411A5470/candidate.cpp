// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A5470;
struct Object_1411A5470_1;
struct Object_1411A5470_2;
struct Object_1411A5470_3;
struct Object_1411A5470_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1411A5470_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1411A5470_1
{
    char _unk0x00[0x8];
    Object_1411A5470_2* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1411A5470
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_000000014AA568A0[];   // 0x000000014AA568A0
extern char g_000000014AA569E8[];   // 0x000000014AA569E8
extern char g_000000014AA56A58[];   // 0x000000014AA56A58
void sub_0000000142FD90F0(void*, void*, unsigned char);   // 0x0000000142FD90F0
void sub_0000000142FD93F0(void*, void*, void*);   // 0x0000000142FD93F0

// 0x00000001411A5470
void sub_00000001411A5470(Object_1411A5470_1* pArg1, int nArg2, Object_1411A5470_3* pArg3, Object_1411A5470* pArg4)
{
    if (pArg4->n04 == pArg1->p08->n08)
    {
        if (pArg3->n18 != -1)
        {
            void* pLocal1 = pArg3->p00;
            sub_0000000142FD90F0(pLocal1, g_000000014AA568A0, 1);
        }
        pArg3->n1C = pArg4->n04;
        pArg3->n18 = pArg4->n00;
        void* pLocal2 = pArg3->p00;
        sub_0000000142FD93F0(pLocal2, g_000000014AA56A58, &pArg1->n10);
        void* pLocal3 = pArg3->p00;
        sub_0000000142FD90F0(pLocal3, g_000000014AA569E8, 1);
    }
}
