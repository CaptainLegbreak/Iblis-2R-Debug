// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436BF6F0;
struct Object_1436BF6F0
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0xD48];
    void* pE38;                             // 0xE38
    void* pE40;                             // 0xE40
    char _unk0xE48[0x10];
    int nE58;                               // 0xE58
    int nE5C;                               // 0xE5C
    unsigned char nE60;                     // 0xE60
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void* sub_00000001436A9DF0(void*, void*, void*, int);   // 0x00000001436A9DF0
void sub_00000001436BEC60(void*);   // 0x00000001436BEC60

// 0x00000001436BF6F0
int sub_00000001436BF6F0(Object_1436BF6F0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    pArg1->nE5C = nArg2;
    if (nArg2 == 0)
    {
        if (pArg3)
        {
            if (pArg1->pE8)
                sub_00000001436A2080(pArg1, 3, 2);
            pLocal1 = sub_00000001436A9DF0(pArg1, pArg3, pArg1->pE38, pArg1->nE58);
            if (pArg1->pE8)
                sub_00000001436A2110(pArg1, 3);
            if (!pLocal1)
            {
                sub_00000001436BEC60(pArg3);
                nLocal2 = 27;
            }
        }
        else
            nLocal2 = 27;
    }
    pArg1->pE40 = pLocal1;
    pArg1->nE60 = 1;
    return nLocal2;
}
