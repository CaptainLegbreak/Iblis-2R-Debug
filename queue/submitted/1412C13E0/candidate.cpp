// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C13E0;
struct Object_1412C13E0_1;
struct Object_1412C13E0_2;
struct Object_1412C13E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
};
struct Object_1412C13E0_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
};
struct Object_1412C13E0_2
{
    int _unk0x00[3];
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x00000001412C13E0
void* sub_00000001412C13E0(Object_1412C13E0_1* pArg1, Object_1412C13E0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    *(Object_1412C13E0_2*)(&pArg1->n5C) = *(Object_1412C13E0_2*)(&pArg2->n5C);
    return pArg1;
}
