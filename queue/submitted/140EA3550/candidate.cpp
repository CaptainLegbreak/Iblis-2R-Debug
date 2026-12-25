// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140EA3550;
struct Object_140EA3550_1;
struct Object_140EA3550_2;
struct Object_140EA3550_3;
struct Unit;
struct Object_140EA3550_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EA3550_2
{
    Game* p00;                              // 0x00
    Unit* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140EA3550_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140EA3550
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x22];
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140CA41B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA41B0
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290
void sub_0000000140EA9710(void*, void*, void*, void*);   // 0x0000000140EA9710

// 0x0000000140EA3550
void sub_0000000140EA3550(Object_140EA3550_1* pArg1, Object_140EA3550_2* pArg2)
{
    int nLocal1 = 1;
    Object_140EA3550* pLocal2 = (Object_140EA3550*)(&pArg1->n20);
    if (sub_0000000140D9DFB0(pArg1->p08, 14, 13) == 1)
        nLocal1 = 0;
    if (nLocal1 != 0)
    {
        void* pLocal3 = pArg2->p10;
        pLocal2->n34 = pArg2->n28 + 1;
        pLocal2->n38 = pArg2->n2C;
        sub_0000000140CA41B0(pArg1->p08, pLocal3, pLocal2->n34, pLocal2->n38, 331, 1, 0);
    }
    EVENT_SetEvent(pArg2->p00, pArg2->p08, 7, pArg2->p00->n170 + 1, 0, 0, 0);
    Object_140EA3550_3 tLocal4;
    tLocal4.n00 = pArg2->n28;
    tLocal4.n04 = pArg2->n2C;
    if (pLocal2->n11)
        return;
    if (sub_0000000140D9DFB0(pArg1->p08, 8, 13) || sub_0000000140D9DFB0(pArg1->p08, 9, 13) || ACT2Q6_IsJerhynTalkDone(pArg1->p08))
        sub_0000000140EA9710(pArg1, pArg2->p08, pArg2->p10, &tLocal4);
}
