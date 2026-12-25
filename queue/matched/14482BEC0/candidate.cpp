// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14482BB80;
struct Object_14482BB80_1;
struct Object_14482BEC0;
struct Object_14482BEC0_1;
struct Object_14482BEC0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_14482BEC0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014482BB80(Object_14482BB80*, Object_14482BB80_1*);   // 0x000000014482BB80

// 0x000000014482BEC0
void* sub_000000014482BEC0(Object_14482BEC0* pArg1, Object_14482BEC0_1* pArg2)
{
    sub_000000014482BB80((Object_14482BB80*)pArg1, (Object_14482BB80_1*)pArg2);
    void* pLocal1 = &pArg1->n58;
    sub_0000000140335390(pLocal1, &pArg2->n58);
    return pArg1;
}
