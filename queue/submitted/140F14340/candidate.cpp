// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140F14340;
struct Object_140F14340_1;
struct Unit;
struct Object_140F14340_1
{
    char _unk0x00[0x8];
    Game* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140F14340
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
    unsigned char n98;                      // 0x98
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void sub_00000001409F5480(void*, int);   // 0x00000001409F5480
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140DA1040(void*);   // 0x0000000140DA1040

// 0x0000000140F14340
void sub_0000000140F14340(Object_140F14340_1* pArg1, Unit* pArg2)
{
    Object_140F14340* pLocal1 = (Object_140F14340*)(&pArg1->n20);
    if (!pLocal1->n98)
    {
        pLocal1->n98 = 1;
        pLocal1->n94 = sub_0000000140A3ED30(sub_0000000140DA1040(pArg1->p08), 10, 20);
        sub_00000001409F5480(pArg2, 0x20646C67);
    }
    if (pLocal1->n94 != 0)
    {
        int nLocal2 = 0;
        void* pLocal3 = sub_0000000140C07240(pArg1->p08, pArg2, 2, &nLocal2, nullptr, -1, 0);
        if (pLocal3)
        {
            --pLocal1->n94;
            if (pLocal1->n94 > 0)
                EVENT_SetEvent(pArg1->p08, pArg2, 7, pArg1->p08->n170 + 10, 0, 0, 0);
        }
    }
}
