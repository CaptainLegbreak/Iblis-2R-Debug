// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432690F0;
struct Object_1432690F0_1;
struct Object_1432690F0_2;
struct Object_1432690F0
{
    char _unk0x00[0x18];
    Object_1432690F0_1* p18;            // 0x18
};
struct Object_1432690F0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1432690F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001432690F0
int sub_00000001432690F0(Object_1432690F0* pArg1, Object_1432690F0_2* pArg2)
{
    void* pLocal1 = &pArg1->p18->n04;
    pArg2->n04 = 6;
    pArg2->n00 = (unsigned short)(((unsigned char*)pLocal1)[0] << 8 | ((unsigned char*)pLocal1)[1]);
    return 0;
}
