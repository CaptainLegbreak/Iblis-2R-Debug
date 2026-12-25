// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C3780;
struct Object_1412C3780_1;
struct Object_1412C3780_2;
struct Object_1412C3780
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_1412C3780_1
{
    int _unk0x00[3];
};
struct Object_1412C3780_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    int n18;                            // 0x18
};

void* sub_00000001412AEC60(void*, void*);   // 0x00000001412AEC60

// 0x00000001412C3780
void* sub_00000001412C3780(Object_1412C3780_2* pArg1, Object_1412C3780* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001412AEC60(pLocal1, &pArg2->n00);
    *(Object_1412C3780_1*)(&pArg1->n08) = *(Object_1412C3780_1*)(&pArg2->n08);
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
