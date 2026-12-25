// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B640;
struct Object_14101B640_1;
struct Object_14101B640
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x197];
    unsigned char n198;                 // 0x198
};
struct Object_14101B640_1
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};

void* sub_00000001406E3BC0(void*, void*);   // 0x00000001406E3BC0
void sub_000000014101A540(void*, void*);   // 0x000000014101A540

// 0x000000014101B640
void* Element_141019240(Object_14101B640_1* pArg1, Object_14101B640* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014101A540(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n198;
    sub_00000001406E3BC0(pLocal2, &pArg2->n198);
    return pArg1;
}
