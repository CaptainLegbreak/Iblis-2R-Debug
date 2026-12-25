// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141381530;
struct Object_1413D4980;
struct Object_1413F41C0;
struct Object_1414055B0;
struct Object_1414055B0_1;
struct Object_1414055B0_2;
struct Object_1414055B0
{
    int _unk0x00[27];
};
struct Object_1414055B0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_1414055B0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[99];
};

void* sub_0000000141265850(void*);   // 0x0000000141265850
void* sub_0000000141381530(Object_141381530*, long long);   // 0x0000000141381530
void* sub_00000001413D4980(Object_1413D4980*);   // 0x00000001413D4980
void sub_00000001413F41C0(Object_1413F41C0*);   // 0x00000001413F41C0

// 0x00000001414055B0
void sub_00000001414055B0(Object_1414055B0_1* pArg1, long long nArg2)
{
    Object_1414055B0_2 tLocal1;
    *(Object_1414055B0*)(&tLocal1.n78) = *(Object_1414055B0*)sub_0000000141265850(sub_00000001413D4980((Object_1413D4980*)(&pArg1->n48)));
    *(Object_1414055B0*)(&tLocal1) = *(Object_1414055B0*)sub_0000000141265850(&tLocal1.n78);
    void* pLocal2 = &pArg1->n48;
    *(Object_1414055B0*)sub_0000000141381530((Object_141381530*)pLocal2, nArg2) = *(Object_1414055B0*)(&tLocal1);
    sub_00000001413F41C0((Object_1413F41C0*)(&pArg1->n48));
}
