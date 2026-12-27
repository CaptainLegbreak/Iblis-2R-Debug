// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337DC80;
struct Object_14337FCE0;
struct Object_1433A4260;
struct Object_1433A4260_1;
struct Object_1433A4260
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    Object_1433A4260_1* p20;            // 0x20
};
struct Object_1433A4260_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long a28[1];
};

void* sub_000000014337DC80(Object_14337DC80**, Object_14337DC80*);   // 0x000000014337DC80
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0

// 0x00000001433A4260
void sub_00000001433A4260(Object_1433A4260* pArg1)
{
    unsigned int dwQwordIndex = pArg1->n00 / 64;
    int dwBitIndex = pArg1->n00 % 64;
    void* qwBitMask = (void*)(1ULL << dwBitIndex);
    void* Lock;
    sub_000000014337DC80((Object_14337DC80**)(&Lock), (Object_14337DC80*)(&pArg1->p20->n00));
    pArg1->p20->a28[dwQwordIndex] &= ~(long long)qwBitMask;
    pArg1->n00 = 0xFFFFFFFF;
    pArg1->n18 = 0;
    sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
}
