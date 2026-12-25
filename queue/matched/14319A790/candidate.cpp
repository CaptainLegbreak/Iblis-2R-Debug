// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DecalManager;
struct Object_14038F8F0;
struct Object_14319A790;
struct Object_14319A790
{
    void* p00;                              // 0x00
    char _unk0x08[0x208];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x27];
    void* p250;                             // 0x250
};
struct Object_14038F8F0
{
    unsigned char n00;                      // 0x00
};
struct DecalManager
{
    void Free(void*);   // 0x0000000142D4BCE0
};

extern char g_0000000147FF0950[];   // 0x0000000147FF0950
void* sub_000000014038F8F0(Object_14038F8F0*);   // 0x000000014038F8F0
void sub_00000001414C4120(void*);   // 0x00000001414C4120
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_00000001431701B0(void*);   // 0x00000001431701B0

// 0x000000014319A790
void sub_000000014319A790(Object_14319A790* pArg1)
{
    pArg1->p00 = g_0000000147FF0950;
    DecalManager* pLocal1 = (DecalManager*)sub_000000014038F8F0((Object_14038F8F0*)sub_0000000142B78350());
    void* pLocal2 = pArg1->p250;
    pLocal1->Free(pLocal2);
    sub_00000001414C4120(&pArg1->n228);
    sub_00000001414C4120(&pArg1->n220);
    sub_00000001414C4120(&pArg1->n218);
    sub_00000001414C4120(&pArg1->n210);
    sub_00000001431701B0(pArg1);
}
