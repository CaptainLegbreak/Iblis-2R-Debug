// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406081E0;
struct Object_1406081E0_1;
struct Object_1406081E0_2;
struct Object_1406081E0
{
    int _unk0x00[3];
};
struct Object_1406081E0_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_1406081E0_2
{
    float f00;                          // 0x00
};

void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_000000014060AE40(void*);   // 0x000000014060AE40

// 0x00000001406081E0
void* sub_00000001406081E0(Object_1406081E0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1406081E0*)pArg1 = *(Object_1406081E0*)sub_000000014060AE40(pArg2);
    pArg1->f0C = ((Object_1406081E0_2*)sub_000000014060AE20(pArg3))->f00;
    return pArg1;
}
