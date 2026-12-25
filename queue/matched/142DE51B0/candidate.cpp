// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE4E90;
struct Object_142DE4E90_2;
struct Object_142DE51B0;
struct Object_142DE51B0_1;
struct Object_142DE51B0_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DE51B0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
};
struct Object_142DE51B0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
};
struct Object_142DE51B0_2
{
    int _unk0x00[1];
};

void* Erase(void*, void*);   // 0x0000000141A43D00
void* sub_0000000142DE4E90(Object_142DE4E90*, Object_142DE4E90_2*);   // 0x0000000142DE4E90

// 0x0000000142DE51B0
void* sub_0000000142DE51B0_Assign(Object_142DE51B0* pArg1, Object_142DE51B0_1* pArg2)
{
    sub_0000000142DE4E90((Object_142DE4E90*)pArg1, (Object_142DE4E90_2*)pArg2);
    Erase(&pArg1->n40, &pArg2->n40);
    pArg1->n48 = pArg2->n48;
    *(Object_142DE51B0_2*)&pArg1->n4C = *(Object_142DE51B0_2*)&pArg2->n4C;
    *(Object_142DE51B0_2*)&pArg1->n50 = *(Object_142DE51B0_2*)&pArg2->n50;
    *(Object_142DE51B0_2*)&pArg1->n54 = *(Object_142DE51B0_2*)&pArg2->n54;
    ((Bits8_0_1*)&pArg1->n58)->b = ((Bits8_0_1*)&pArg2->n58)->b;
    return pArg1;
}
