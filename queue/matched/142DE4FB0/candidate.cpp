// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE4E90;
struct Object_142DE4E90_2;
struct Object_142DE4FB0;
struct Object_142DE4FB0_1;
struct Object_142DE4FB0_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DE4FB0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_142DE4FB0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_142DE4FB0_2
{
    int _unk0x00[1];
};

void* sub_0000000142DE4110(void*, void*);   // 0x0000000142DE4110
void* sub_0000000142DE4E90(Object_142DE4E90*, Object_142DE4E90_2*);   // 0x0000000142DE4E90

// 0x0000000142DE4FB0
void* sub_0000000142DE4FB0(Object_142DE4FB0* pArg1, Object_142DE4FB0_1* pArg2)
{
    sub_0000000142DE4E90((Object_142DE4E90*)pArg1, (Object_142DE4E90_2*)pArg2);
    sub_0000000142DE4110(&pArg1->n40, &pArg2->n40);
    pArg1->n48 = pArg2->n48;
    pArg1->f4C = pArg2->f4C;
    ((Bits8_0_1*)&pArg1->n50)->b = ((Bits8_0_1*)&pArg2->n50)->b;
    *(Object_142DE4FB0_2*)&pArg1->n54 = *(Object_142DE4FB0_2*)&pArg2->n54;
    *(Object_142DE4FB0_2*)&pArg1->n58 = *(Object_142DE4FB0_2*)&pArg2->n58;
    *(Object_142DE4FB0_2*)&pArg1->n5C = *(Object_142DE4FB0_2*)&pArg2->n5C;
    *(Object_142DE4FB0_2*)&pArg1->n60 = *(Object_142DE4FB0_2*)&pArg2->n60;
    *(Object_142DE4FB0_2*)&pArg1->n64 = *(Object_142DE4FB0_2*)&pArg2->n64;
    return pArg1;
}
