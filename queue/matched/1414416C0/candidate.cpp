// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414416C0;
struct Object_1414416C0
{
    char _unk0x00[0x84];
    unsigned int n84;                       // 0x84
    char _unk0x88[0x80];
    unsigned int n108;                      // 0x108
    char _unk0x10C[0x80];
    unsigned int n18C;                      // 0x18C
    char _unk0x190[0x80];
    unsigned int n210;                      // 0x210
    char _unk0x214[0x80];
    unsigned int n294;                      // 0x294
    char _unk0x298[0x80];
    unsigned int n318;                      // 0x318
    char _unk0x31C[0x80];
    unsigned int n39C;                      // 0x39C
    char _unk0x3A0[0x80];
    unsigned int n420;                      // 0x420
    char _unk0x424[0x80];
    int n4A4;                               // 0x4A4
    int n4A8;                               // 0x4A8
    int n4AC;                               // 0x4AC
    int n4B0;                               // 0x4B0
    int n4B4;                               // 0x4B4
    int n4B8;                               // 0x4B8
    int n4BC;                               // 0x4BC
    int n4C0;                               // 0x4C0
    int n4C4;                               // 0x4C4
    int n4C8;                               // 0x4C8
    int n4CC;                               // 0x4CC
    int n4D0;                               // 0x4D0
    int n4D4;                               // 0x4D4
};

void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_000000014106B280(void*);   // 0x000000014106B280
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_000000014144F110(char*);   // 0x000000014144F110
int sub_0000000142FC2F10(void*, int);   // 0x0000000142FC2F10
int sub_0000000142FC3020(void*, void*);   // 0x0000000142FC3020

// 0x00000001414416C0
void sub_00000001414416C0(Object_1414416C0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014105EC30(pArg2, nArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014106F6C0(pLocal1);
        if (sub_000000014106B280(pLocal2))
        {
            void* pLocal3 = sub_0000000141384790(pLocal2);
            void* pLocal4 = (void*)(unsigned long long)pArg1->n84;
            pArg1->n4A4 = sub_0000000142FC3020(pLocal3, pLocal4);
            void* pLocal5 = sub_0000000141384790(pLocal2);
            void* pLocal6 = (void*)(unsigned long long)pArg1->n108;
            pArg1->n4A8 = sub_0000000142FC3020(pLocal5, pLocal6);
            void* pLocal7 = sub_0000000141384790(pLocal2);
            void* pLocal8 = (void*)(unsigned long long)pArg1->n18C;
            pArg1->n4AC = sub_0000000142FC3020(pLocal7, pLocal8);
            void* pLocal9 = sub_0000000141384790(pLocal2);
            void* pLocal10 = (void*)(unsigned long long)pArg1->n210;
            pArg1->n4B0 = sub_0000000142FC3020(pLocal9, pLocal10);
            void* pLocal11 = sub_0000000141384790(pLocal2);
            void* pLocal12 = (void*)(unsigned long long)pArg1->n294;
            pArg1->n4B4 = sub_0000000142FC3020(pLocal11, pLocal12);
            void* pLocal13 = sub_0000000141384790(pLocal2);
            void* pLocal14 = (void*)(unsigned long long)pArg1->n318;
            pArg1->n4B8 = sub_0000000142FC3020(pLocal13, pLocal14);
            void* pLocal15 = sub_0000000141384790(pLocal2);
            void* pLocal16 = (void*)(unsigned long long)pArg1->n39C;
            pArg1->n4BC = sub_0000000142FC3020(pLocal15, pLocal16);
            void* pLocal17 = sub_0000000141384790(pLocal2);
            void* pLocal18 = (void*)(unsigned long long)pArg1->n420;
            pArg1->n4C0 = sub_0000000142FC3020(pLocal17, pLocal18);
            int nLocal19 = sub_000000014144F110((char*)sub_0000000141384790(pLocal2));
            void* pLocal20 = sub_0000000141384790(pLocal2);
            pArg1->n4C4 = sub_0000000142FC2F10(pLocal20, nLocal19 == 0 ? 3 : 15);
            void* pLocal21 = sub_0000000141384790(pLocal2);
            pArg1->n4C8 = sub_0000000142FC2F10(pLocal21, nLocal19 == 0 ? 1 : 1);
            void* pLocal22 = sub_0000000141384790(pLocal2);
            pArg1->n4CC = sub_0000000142FC2F10(pLocal22, nLocal19 == 0 ? 5 : 1);
            void* pLocal23 = sub_0000000141384790(pLocal2);
            pArg1->n4D0 = sub_0000000142FC2F10(pLocal23, nLocal19 == 0 ? 2 : 2);
            void* pLocal24 = sub_0000000141384790(pLocal2);
            pArg1->n4D4 = sub_0000000142FC2F10(pLocal24, nLocal19 == 0 ? 6 : 2);
        }
    }
}
