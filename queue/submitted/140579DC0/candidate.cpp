// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140579DC0;
struct Object_140579DC0_1;
struct Object_140579DC0_2;
struct Object_140579DC0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
#pragma pack(push, 1)
struct Object_140579DC0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x4];
    Object_140579DC0_2 at06[1];             // 0x06
};
#pragma pack(pop)
struct Object_140579DC0
{
    short n00;                              // 0x00
    char _unk0x02[0x131];
    bool b133;                              // 0x133
};

extern bool g_0000000149DCCF28[];   // 0x0000000149DCCF28
void sub_0000000140579D50(void*, void*, unsigned short);   // 0x0000000140579D50
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140579DC0
void sub_0000000140579DC0(Object_140579DC0* pArg1, bool bArg2, int nArg3, Object_140579DC0_1* pArg4, void* pArg5)
{
    g_0000000149DCCF28[nArg3] = bArg2;
    pArg1->n00 = pArg4->n00;
    pArg1->b133 = bArg2;
    short nLocal1 = pArg4->at06[bArg2 - 1].n02;
    sub_0000000140579D50(pArg1, pArg5 ? pArg5 : sub_0000000140F44550(pArg4->at06[bArg2 - 1].n00), nLocal1);
}
