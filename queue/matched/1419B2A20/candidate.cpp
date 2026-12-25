// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B3B90;
struct Object_1419B3B90_2;
struct Object_1419B2A20;
struct Object_1419B2A20_1;
struct Object_1419B2A20
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1419B2A20_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void sub_00000001419B2140(void*, void*);   // 0x00000001419B2140
void* sub_00000001419B3B90(Object_1419B3B90*, Object_1419B3B90_2*);   // 0x00000001419B3B90

// 0x00000001419B2A20
void* sub_00000001419B2A20(Object_1419B2A20* pArg1, Object_1419B2A20_1* pArg2)
{
    sub_00000001419B2140(pArg1, pArg2);
    void* pLocal1 = &pArg1->n38;
    sub_00000001419B3B90((Object_1419B3B90*)pLocal1, (Object_1419B3B90_2*)(&pArg2->n38));
    return pArg1;
}
