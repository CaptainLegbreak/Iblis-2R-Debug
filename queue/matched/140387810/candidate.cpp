// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140077640;
struct Object_140387810;
struct Object_140387810
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x3687];
    unsigned char n3840;                    // 0x3840
    char _unk0x3841[0x1FD7];
    unsigned char n5818;                    // 0x5818
    char _unk0x5819[0x17];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x14DDF];
    unsigned char n1A610;                   // 0x1A610
    char _unk0x1A611[0x2EF];
    unsigned char n1A900;                   // 0x1A900
    char _unk0x1A901[0x157];
    unsigned char n1AA58;                   // 0x1AA58
    char _unk0x1AA59[0x1F];
    unsigned char n1AA78;                   // 0x1AA78
    char _unk0x1AA79[0x17];
    unsigned char n1AA90;                   // 0x1AA90
    char _unk0x1AA91[0x1F];
    unsigned char n1AAB0;                   // 0x1AAB0
    char _unk0x1AAB1[0x7];
    unsigned char n1AAB8;                   // 0x1AAB8
    char _unk0x1AAB9[0x1F];
    unsigned char n1AAD8;                   // 0x1AAD8
};

void sub_0000000140386C00(void*);   // 0x0000000140386C00
void sub_0000000140386E80(void*);   // 0x0000000140386E80
void sub_00000001403870B0(void*);   // 0x00000001403870B0
void sub_0000000140387110(void*);   // 0x0000000140387110
void sub_0000000140387130(void*);   // 0x0000000140387130
void sub_0000000140387210(void*);   // 0x0000000140387210
void sub_0000000140387230(void*);   // 0x0000000140387230
void sub_0000000140387350(void*);   // 0x0000000140387350
void sub_0000000140387390(void*);   // 0x0000000140387390
void sub_00000001403873B0(void*);   // 0x00000001403873B0
void sub_0000000140387530(Object_140077640*);   // 0x0000000140387530
void sub_00000001403876A0(void*);   // 0x00000001403876A0
void sub_0000000140387740(void*);   // 0x0000000140387740

// 0x0000000140387810
void sub_0000000140387810(Object_140387810* pArg1)
{
    sub_0000000140387110(&pArg1->n1AAD8);
    sub_0000000140387130(&pArg1->n1AAB8);
    sub_00000001403870B0(&pArg1->n1AAB0);
    sub_0000000140387390(&pArg1->n1AA90);
    sub_0000000140387350(&pArg1->n1AA78);
    sub_00000001403873B0(&pArg1->n1AA58);
    sub_0000000140386C00(&pArg1->n1A900);
    sub_0000000140387530((Object_140077640*)(&pArg1->n1A610));
    sub_00000001403876A0(&pArg1->n5830);
    sub_0000000140386E80(&pArg1->n5818);
    sub_0000000140387740(&pArg1->n3840);
    sub_0000000140387230(&pArg1->n1B8);
    sub_0000000140387210(&pArg1->n190);
}
