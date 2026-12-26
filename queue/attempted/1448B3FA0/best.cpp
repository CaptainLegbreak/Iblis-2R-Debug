

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448BA350;
struct Object_1448B3FA0;
struct Object_1448B3FA0_1;
struct Object_1448B3FA0_2;
struct Object_1448B3FA0_3;
struct Object_1448B3FA0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x67];
    unsigned char n158;                 // 0x158
};
#pragma pack(push, 1)
struct Object_1448B3FA0_1
{
    int _unk0x00;
    void* p04;                          // 0x04
    int _unk0x0C;
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1448B3FA0_2
{
    long long _unk0x00[5];
};
struct Object_1448B3FA0_3
{
    int n00;                            // 0x00
};

void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_00000001448B7470(void*, void*, void*);   // 0x00000001448B7470
bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void sub_00000001448BA230(void*, int, int);   // 0x00000001448BA230
void sub_00000001448BA350(Object_1448BA350*, int, int);   // 0x00000001448BA350
void sub_0000000144A2AC40(int);   // 0x0000000144A2AC40

// 0x00000001448B3FA0
void sub_00000001448B3FA0(Object_1448B3FA0* pArg1, int nArg2, Object_1448B3FA0_3* pArg3)
{
    if (sub_00000001448B9650(&pArg1->n158))
    {
        struct { unsigned char a, b, c, d, e, f, g, h; } tPair;
        *(long long*)&tPair = 0;
        Object_1448B3FA0_2 tLocal2;
        sub_00000001448B7470(&tLocal2, &pArg1->n158, &tPair);
        sub_00000001448BA350((Object_1448BA350*)(&tLocal2), nArg2, !pArg3->n00 ? 0xBBD : pArg3->n00);
        sub_0000000143D133A0(&tLocal2);
    }
    auto pLocal3 = &pArg1->nF0;
    sub_00000001448BA230(pLocal3, nArg2, pArg3->n00);
    sub_0000000144A2AC40(nArg2);
}
