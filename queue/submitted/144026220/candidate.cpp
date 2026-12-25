// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_144026220;
struct Object_144026220_1;
struct Object_144026220
{
    char _unk0x00[0x88];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0xB];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x12B];
    unsigned char n1CC;                 // 0x1CC
    char _unk0x1CD[0xB];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xB];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0xB];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xB];
    unsigned char n1FC;                 // 0x1FC
    char _unk0x1FD[0xB];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x57];
    unsigned char n260;                 // 0x260
    unsigned char n261;                 // 0x261
};
struct Object_144026220_1
{
    unsigned char n00;                  // 0x00
};

void sub_000000014103E4A0(void*, float, float, float, void*);   // 0x000000014103E4A0
void sub_000000014103E690(void*, void*, void*, void*, unsigned char);   // 0x000000014103E690
void sub_0000000144026D10(D2RLoadingStrc*);   // 0x0000000144026D10

// 0x0000000144026220
void sub_0000000144026220(Object_144026220* pArg1)
{
    if (pArg1->nA0)
    {
        sub_000000014103E4A0(&pArg1->n94, pArg1->f88, pArg1->f8C, pArg1->f90, &pArg1->n1E4);
    }
    else
    {
        if (pArg1->n260)
        {
            sub_0000000144026D10((D2RLoadingStrc*)pArg1);
        }
    }
    if (pArg1->n261)
    {
        sub_000000014103E690(&((Object_144026220_1*)(&pArg1->n1CC))->n00, &pArg1->n1D8, &pArg1->n1F0, &pArg1->n1FC, pArg1->n208);
    }
}
