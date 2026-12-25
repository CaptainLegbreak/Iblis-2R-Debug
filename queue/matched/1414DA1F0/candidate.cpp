// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C59B0;
struct Object_1414D2470;
struct Object_1414D6500;
struct Object_1414DA1F0;
struct Object_1414DA1F0_1;
struct Object_1414DA1F0_2;
struct Object_1414DA1F0
{
    char _unk0x00[0x9B];
};
struct Object_1414DA1F0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_1414DA1F0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[146];
};

void* sub_00000001414B8EF0(void*);   // 0x00000001414B8EF0
void* sub_00000001414C59B0(Object_1414C59B0*, long long);   // 0x00000001414C59B0
void* sub_00000001414D2470(Object_1414D2470*);   // 0x00000001414D2470
void sub_00000001414D6500(Object_1414D6500*);   // 0x00000001414D6500

// 0x00000001414DA1F0
void sub_00000001414DA1F0(Object_1414DA1F0_1* pArg1, long long nArg2)
{
    Object_1414DA1F0_2 tLocal1;
    *(Object_1414DA1F0*)(&tLocal1.nA8) = *(Object_1414DA1F0*)sub_00000001414B8EF0(sub_00000001414D2470((Object_1414D2470*)(&pArg1->n48)));
    *(Object_1414DA1F0*)(&tLocal1) = *(Object_1414DA1F0*)sub_00000001414B8EF0(&tLocal1.nA8);
    void* pLocal2 = &pArg1->n48;
    *(Object_1414DA1F0*)sub_00000001414C59B0((Object_1414C59B0*)pLocal2, nArg2) = *(Object_1414DA1F0*)(&tLocal1);
    sub_00000001414D6500((Object_1414D6500*)(&pArg1->n48));
}
