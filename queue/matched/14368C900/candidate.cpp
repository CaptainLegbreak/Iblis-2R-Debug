// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368C900;
struct Object_14368C900_1;
struct Object_14368C900_2;
struct Object_14368C900_2
{
    char _unk0x00[0x3E8];
    Object_14368C900* p3E8;                 // 0x3E8
    Object_14368C900* p3F0;                 // 0x3F0
};
struct Object_14368C900_1
{
    char _unk0x00[0xA14];
    int nA14;                               // 0xA14
    int nA18;                               // 0xA18
    char _unk0xA1C[0x855];
    unsigned char n1271;                    // 0x1271
};
struct Object_14368C900
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};

extern char g_0000000149ADD3C8[];   // 0x0000000149ADD3C8
void* sub_000000014368A390(void*);   // 0x000000014368A390
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0

// 0x000000014368C900
int sub_000000014368C900(Object_14368C900_1* pArg1, Object_14368C900_2* pArg2, void* pArg3)
{
    Object_14368C900* pLocal1 = (Object_14368C900*)sub_000000014368A390(pArg3);
    if (pLocal1 && pArg1->nA14 & pLocal1->n7C)
    {
        if (pArg1->n1271 && !(pArg1->nA18 & pLocal1->n7C))
        {
        }
        else
        {
            pArg2->p3F0 = pLocal1;
            pArg2->p3E8 = pLocal1;
            return 0;
        }
    }
    sub_0000000143694BA0(pArg1, g_0000000149ADD3C8, pArg3);
    return 1;
}
