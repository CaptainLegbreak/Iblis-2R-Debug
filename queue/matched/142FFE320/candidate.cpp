// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFE320;
struct Object_142FFE320_1;
struct Object_142FFE320
{
    int _unk0x00[33];
};
struct Object_142FFE320_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void* sub_0000000142FFF9F0(void*, void*);   // 0x0000000142FFF9F0

// 0x0000000142FFE320
void* sub_0000000142FFE320(void* pArg1, void* pArg2)
{
    Object_142FFE320_1* pLocal1 = (Object_142FFE320_1*)sub_0000000142FFF9F0(pArg1, pArg2);
    *(Object_142FFE320*)pLocal1 = *(Object_142FFE320*)pArg2;
    return &pLocal1->n90;
}
