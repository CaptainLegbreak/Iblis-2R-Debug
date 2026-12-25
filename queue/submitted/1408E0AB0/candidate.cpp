// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1408E0AB0;
struct Object_1408E0AB0_1;
struct UNIT;
struct Object_1408E0AB0_1
{
    void* _unk0x00[2];
};
struct Object_1408E0AB0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
extern int g_0000000145CB57F8[];   // 0x0000000145CB57F8
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_00000001408E47A0(void*, void*, int, int, int, int, int, int, void*, void*);   // 0x00000001408E47A0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920

// 0x00000001408E0AB0
void sub_00000001408E0AB0(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    D2StatListStrc* pLocal1 = nullptr;
    if (sub_0000000140A3F7E0(pArg2) != 5)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408E0AB0* pLocal3 = (Object_1408E0AB0*)sub_000000014040F000(nLocal2, sub_0000000140A40920(pArg2));
    if (!pLocal3)
        return;
    for (int nLocal4 = 0; nLocal4 < 6; ++nLocal4)
    {
        pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, g_0000000145CB57F8[nLocal4]);
        if (pLocal1 && pLocal3->n30 == STATLIST_GetStatValue(nLocal2, pLocal1, 71, 0))
        {
            Object_1408E0AB0_1 tLocal5;
            Object_1408E0AB0_1* pLocal6 = &tLocal5;
            void* pLocal7 = sub_00000001407279C0(pLocal6, g_0000000145CB5587);
            int nLocal8 = g_0000000145CB57F8[nLocal4];
            sub_00000001408E47A0(pArg1, pArg3, nArg4, 0, nLocal8, 0, 0, 1, nullptr, pLocal7);
            break;
        }
    }
}
