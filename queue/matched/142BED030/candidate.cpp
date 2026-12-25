// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BED030;
struct Object_142BED030_1;
struct Object_142BED030
{
    char _unk0x00[0x8];
    Object_142BED030_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_142BED030_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_000000014066D220(void*);   // 0x000000014066D220
void sub_0000000142C12D70(void*, void*, void*);   // 0x0000000142C12D70
void* sub_0000000142C36D60(void*);   // 0x0000000142C36D60

// 0x0000000142BED030
void sub_0000000142BED030(Object_142BED030* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C36D60(pArg2);
    void* pLocal2 = sub_000000014066D220(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142C12D70(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_142BED030_1*)(&pArg1->p08->nA0);
}
