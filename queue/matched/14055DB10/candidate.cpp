// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055DAE0;
struct Object_14055DB10;
struct Object_14055DB10_1;
struct Object_14055DB10_2;
struct Object_14055DB10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14055DB10_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14055DB10_2
{
    int _unk0x00[1];
};

void* sub_000000014055DAE0(Object_14055DAE0*, Object_14055DAE0*);   // 0x000000014055DAE0

// 0x000000014055DB10
void* sub_000000014055DB10(Object_14055DB10* pArg1, Object_14055DB10_1* pArg2)
{
    *(Object_14055DB10_2*)&pArg1->n04 = *(Object_14055DB10_2*)&pArg2->n04;
    sub_000000014055DAE0((Object_14055DAE0*)pArg1, (Object_14055DAE0*)pArg2);
    return pArg1;
}
