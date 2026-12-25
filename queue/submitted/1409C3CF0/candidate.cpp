// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C1400;
struct Object_1409C1400_1;
struct Object_1409C3C80;
struct Object_1409C3CF0;
struct Object_1409C3CF0_1;
struct Object_1409C3CF0_2;
struct Object_1409C3CF0_3;
struct Object_1409C3CF0_4;
struct Object_1409C3CF0_5;
struct Object_1409C3CF0_6;
struct Object_1409C3CF0
{
    long long _unk0x00[43];
};
struct Object_1409C3CF0_1
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x4F];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x4F];
    unsigned char nF4;                  // 0xF4
    char _unk0xF5[0x13];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x4F];
    void* p158;                         // 0x158
    unsigned char n160;                 // 0x160
    char _unk0x161[0x9F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x9F];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_1409C3CF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1409C3CF0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1409C3CF0_4
{
    long long _unk0x00[5];
};
struct Object_1409C3CF0_5
{
    long long _unk0x00[5];
};
struct Object_1409C3CF0_6
{
    long long _unk0x00[5];
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001409C0470(void*);   // 0x00000001409C0470
void* sub_00000001409C0480(void*);   // 0x00000001409C0480
void* sub_00000001409C0810(void*);   // 0x00000001409C0810
void* sub_00000001409C1400(Object_1409C1400_1*, Object_1409C1400_1*, Object_1409C1400*, unsigned char);   // 0x00000001409C1400
void sub_00000001409C14D0(void*, void*, void*, unsigned char);   // 0x00000001409C14D0
void* sub_00000001409C3C30(void*, void*);   // 0x00000001409C3C30
void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80

// 0x00000001409C3CF0
void* sub_00000001409C3CF0(Object_1409C3CF0_1* pArg1, void* pArg2)
{
    *(Object_1409C3CF0*)pArg1 = *(Object_1409C3CF0*)pArg2;
    pArg1->p158 = 0;
    VectorConstructorIterator(&pArg1->n160, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    VectorConstructorIterator(&pArg1->n200, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n2A0));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n2C8));
    Object_1409C3CF0_2 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409C0470(&pArg1->n160);
    void* pLocal6 = sub_00000001409C0810(&pArg1->n54);
    void* pLocal7 = sub_00000001409C0480(&pArg1->n54);
    sub_00000001409C14D0(pLocal7, pLocal6, pLocal5, nLocal4);
    Object_1409C3CF0_3 tLocal9 = {};
    unsigned char nLocal8 = tLocal9.n00;
    unsigned char nLocal10 = nLocal8;
    unsigned char nLocal11 = nLocal10;
    void* pLocal12 = sub_00000001409C0470(&pArg1->n200);
    void* pLocal13 = sub_00000001409C0810(&pArg1->nA4);
    void* pLocal14 = sub_00000001409C0480(&pArg1->nA4);
    sub_00000001409C1400((Object_1409C1400_1*)pLocal14, (Object_1409C1400_1*)pLocal13, (Object_1409C1400*)pLocal12, nLocal11);
    Object_1409C3CF0_5 tLocal15;
    *(Object_1409C3CF0_4*)(&pArg1->n2A0) = *(Object_1409C3CF0_4*)sub_00000001409C3C30(&tLocal15, &pArg1->nF4);
    Object_1409C3CF0_6 tLocal16;
    *(Object_1409C3CF0_4*)(&pArg1->n2C8) = *(Object_1409C3CF0_4*)sub_00000001409C3C30(&tLocal16, &pArg1->n108);
    return pArg1;
}
