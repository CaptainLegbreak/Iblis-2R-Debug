// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE5CA0;
struct Object_144AE5CA0_1;
struct Object_144AE5CA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AE5CA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000144AE5D20(void*, void*);   // 0x0000000144AE5D20

// 0x0000000144AE5CA0
bool sub_0000000144AE5CA0(Object_144AE5CA0* pArg1, Object_144AE5CA0_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n08, &pArg2->n08) && sub_0000000144AE5D20(pArg1, pArg2);
}
