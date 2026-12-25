// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA2DD0;
struct Object_140BA2DD0
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x3687];
    unsigned char n3840;                    // 0x3840
    char _unk0x3841[0x1FB7];
    void* p57F8;                            // 0x57F8
    char _unk0x5800[0x18];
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

void* sub_0000000140385830(void*);   // 0x0000000140385830
void* sub_0000000140B9EBD0(void*);   // 0x0000000140B9EBD0
void* sub_0000000140BA1FE0(void*);   // 0x0000000140BA1FE0
void* sub_0000000140BA2080(void*);   // 0x0000000140BA2080
void* sub_0000000140BA2700(void*);   // 0x0000000140BA2700
void* sub_0000000140BA2750(void*);   // 0x0000000140BA2750
void* sub_0000000140BA2820(void*);   // 0x0000000140BA2820
void* sub_0000000140BA2850(void*);   // 0x0000000140BA2850
void* sub_0000000140BA28E0(void*);   // 0x0000000140BA28E0
void* sub_0000000140BA2940(void*);   // 0x0000000140BA2940
void* sub_0000000140BA29A0(void*);   // 0x0000000140BA29A0
void* sub_0000000140BA2BA0(void*);   // 0x0000000140BA2BA0
void* sub_0000000140BA2D20(void*);   // 0x0000000140BA2D20

// 0x0000000140BA2DD0
void* sub_0000000140BA2DD0(Object_140BA2DD0* pArg1)
{
    sub_0000000140BA2820(&pArg1->n190);
    sub_0000000140BA2850(&pArg1->n1B8);
    sub_0000000140BA2D20(&pArg1->n3840);
    pArg1->p57F8 = nullptr;
    sub_0000000140BA2080(&pArg1->n5818);
    sub_0000000140BA2BA0(&pArg1->n5830);
    sub_0000000140BA29A0(&pArg1->n1A610);
    sub_0000000140BA1FE0(&pArg1->n1A900);
    sub_0000000140BA2940(&pArg1->n1AA58);
    sub_0000000140BA28E0(&pArg1->n1AA78);
    sub_0000000140385830(&pArg1->n1AA90);
    sub_0000000140B9EBD0(&pArg1->n1AAB0);
    sub_0000000140BA2750(&pArg1->n1AAB8);
    sub_0000000140BA2700(&pArg1->n1AAD8);
    return pArg1;
}
