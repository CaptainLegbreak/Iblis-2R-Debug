// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535B320;
struct Object_1453583C0;
struct Object_1453583C0_1;
struct Object_1453583C0_2;
struct Object_1453583C0_3;
struct Object_1453583C0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned long long n88;             // 0x88
    unsigned long long n90;             // 0x90
    unsigned long long n98;             // 0x98
};
struct Object_1453583C0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1453583C0_2
{
    long long _unk0x00[5];
};
struct Object_1453583C0_3
{
    void* _unk0x00[6];
};

void* sub_000000014535B320(Object_14535B320*);   // 0x000000014535B320

// 0x00000001453583C0
void sub_00000001453583C0(Object_1453583C0* pArg1, Object_1453583C0_1* pArg2)
{
    if (pArg1->n90 < pArg1->n88)
    {
        return;
    }
    pArg2->p20 = (char*)pArg2->p20 + pArg1->n98;
    Object_1453583C0_3 tLocal1;
    *(Object_1453583C0_2*)(&pArg1->n78) = *(Object_1453583C0_2*)sub_000000014535B320((Object_14535B320*)(&tLocal1));
}
