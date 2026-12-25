// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140F52800;
struct Registry_1409A3300;
struct Object_140F52800
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x8D];
    unsigned char n8D;                      // 0x8D
    unsigned char n8E;                      // 0x8E
    unsigned char n8F;                      // 0x8F
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    unsigned char n92;                      // 0x92
    unsigned char n93;                      // 0x93
    unsigned char n94;                      // 0x94
    unsigned char n95;                      // 0x95
    char _unk0x96[0x5C2];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3];
    short wFlags65C;                        // 0x65C
    char _unk0x65E[0x370];
    unsigned char n9CE;                     // 0x9CE
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0

// 0x0000000140F52800
void sub_0000000140F52800(Object_140F52800* pArg1)
{
    D2ClientGlobalsStrc* pLocal1 = GetGlobalInitParams();
    sub_00000001404853B0((Registry_1409A3300*)(&pLocal1->n95), &pArg1->n10);
    pLocal1->wFlags65C = pArg1->n122;
    pLocal1->n9CF = pArg1->n124;
    pLocal1->n658 = pArg1->n121;
    pLocal1->n9CE = pArg1->n120;
    pLocal1->n8D = !pArg1->n120 ? true : false;
    pLocal1->n91 = pArg1->n120 == 4 ? true : false;
    pLocal1->n90 = pArg1->n120 == 2 ? true : false;
    pLocal1->n8E = pArg1->n120 == 3 ? true : false;
    pLocal1->n8F = pArg1->n120 == 1 ? true : false;
    pLocal1->n92 = pArg1->n120 == 5 ? true : false;
    pLocal1->n93 = pArg1->n120 == 6 ? true : false;
    pLocal1->n94 = pArg1->n120 == 7 ? true : false;
}
