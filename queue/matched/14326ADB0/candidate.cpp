// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326ADB0;
struct Object_14326ADB0_1;
struct Object_14326ADB0_2;
struct Object_14326ADB0
{
    char _unk0x00[0x18];
    Object_14326ADB0_1* p18;            // 0x18
};
struct Object_14326ADB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14326ADB0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x000000014326ADB0
int sub_000000014326ADB0(Object_14326ADB0* pArg1, Object_14326ADB0_2* pArg2)
{
    void* pLocal1 = &pArg1->p18->n08;
    pArg2->n04 = 12;
    pArg2->n00 = ((unsigned char*)pLocal1)[0] << 24 | ((unsigned char*)pLocal1)[1] << 16 | ((unsigned char*)pLocal1)[2] << 8 | ((unsigned char*)pLocal1)[3];
    return 0;
}
