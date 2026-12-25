// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434979F0;
struct Object_1434979F0_1;
struct Object_1434979F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434979F0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

extern void* g_000000014B07A0A8;   // 0x000000014B07A0A8
char sub_00000001434976B0();   // 0x00000001434976B0
unsigned char sub_0000000143497700(char*);   // 0x0000000143497700
unsigned char sub_00000001434977F0(char*);   // 0x00000001434977F0
unsigned char sub_00000001434978A0(char*);   // 0x00000001434978A0
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434979F0
void* sub_00000001434979F0(void* pArg1, void* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    if (pArg3)
        *pArg3 = 0;
    if (pArg4)
        *pArg4 = 0;
    if (!sub_00000001434976B0())
        return nullptr;
    Object_1434979F0* pLocal1 = (Object_1434979F0*)sub_0000000145343CA0(g_000000014B07A0A8, pArg1);
    if (pLocal1)
    {
        if (pArg3)
            *pArg3 = 1;
        Object_1434979F0_1* pLocal2 = (Object_1434979F0_1*)sub_0000000145343CA0(pLocal1->p10, pArg2);
        if (pLocal2)
            return pLocal2->p08;
        if (pLocal1->n18 != 0)
        {
            char cLocal3 = 0;
            if (pLocal1->n18 & 1)
                cLocal3 = sub_0000000143497700((char*)pArg2);
            if (!cLocal3 && pLocal1->n18 & 2)
                cLocal3 = sub_00000001434977F0((char*)pArg2);
            if (!cLocal3 && pLocal1->n18 & 4)
                cLocal3 = sub_00000001434978A0((char*)pArg2);
            if (cLocal3)
            {
                if (pArg4)
                    *pArg4 = 1;
                return pArg2;
            }
        }
    }
    return nullptr;
}
