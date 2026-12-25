// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443E9300;
struct Object_144495E20;
struct Object_144495E20_1;
struct Object_144495E20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_144495E20
{
    char _unk0x00[0x14388];
    unsigned char n14388;                   // 0x14388
    char _unk0x14389[0x6417];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0xBCF];
    int n1B370;                             // 0x1B370
    char _unk0x1B374[0xD4C];
    int n1C0C0;                             // 0x1C0C0
    char _unk0x1C0C4[0xC];
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0x48A];
    unsigned char n1C562;                   // 0x1C562
    char _unk0x1C563[0x432];
    unsigned char n1C995;                   // 0x1C995
    char _unk0x1C996[0x46AE];
    int n21044;                             // 0x21044
    char _unk0x21048[0x18];
    int n21060;                             // 0x21060
    char _unk0x21064[0x2A3C];
    int n23AA0;                             // 0x23AA0
    char _unk0x23AA4[0x5D4];
    unsigned char n24078;                   // 0x24078
    char _unk0x24079[0x458];
    unsigned char n244D1;                   // 0x244D1
    char _unk0x244D2[0x458];
    unsigned char n2492A;                   // 0x2492A
};

extern char g_0000000148A41298[];   // 0x0000000148A41298
void* sub_00000001443E9300(Object_1443E9300*);   // 0x00000001443E9300
void sub_00000001444FC7D0(void*, void*, void*);   // 0x00000001444FC7D0

// 0x0000000144495E20
void sub_0000000144495E20(Object_144495E20* pArg1)
{
    sub_00000001443E9300((Object_1443E9300*)(&pArg1->n1A7A0));
    memcpy(&pArg1->n1C995, (const void*)g_0000000148A41298, 38);
    Object_144495E20_1 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.n04 = 1;
    sub_00000001444FC7D0(&pArg1->n14388, &pArg1->n1C995, &tLocal1);
    memcpy(&pArg1->n244D1, (const void*)(&pArg1->n1C562), 0x459);
    memcpy(&pArg1->n2492A, (const void*)(&pArg1->n1C562), 0x459);
    memcpy(&pArg1->n24078, (const void*)(&pArg1->n1C562), 0x459);
    pArg1->n1C0C0 = pArg1->n1B370 * 3 / 8;
    if (pArg1->n23AA0 != 0)
        pArg1->n21044 = pArg1->n21060;
    else
        pArg1->n21044 = 7;
    pArg1->n1C0D0 = 1;
    pArg1->n1C0D4 = 1;
}
