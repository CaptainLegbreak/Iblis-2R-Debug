// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CC890;
struct Object_141936750;
struct Object_1418B2690;
struct Object_1418B2690_1;
struct Object_1418B2690
{
    Object_1418B2690_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    void* p90;                          // 0x90
    char _unk0x98[0x10];
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
};
struct Object_1418B2690_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
void sub_0000000141936750(Object_141936750*, Object_1418CC890*);   // 0x0000000141936750

// 0x00000001418B2690
void sub_00000001418B2690(Object_1418B2690* pArg1)
{
    void* pLocal1 = &pArg1->p00->n88;
    void* pLocal2 = &pArg1->n08;
    sub_0000000141936750((Object_141936750*)pLocal2, (Object_1418CC890*)pLocal1);
    ((Object_1418CC890*)pLocal1)->sub_00000001418CC890(pArg1->pB8);
    ((Object_1418CC890*)pLocal1)->sub_00000001418CC890(pArg1->pB0);
    ((Object_1418CC890*)pLocal1)->sub_00000001418CC890(pArg1->pA8);
    ((Object_1418CC890*)pLocal1)->sub_00000001418CC890(pArg1->p90);
}
