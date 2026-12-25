// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ADA980;
struct Object_142ADA980
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142ADA980
void* sub_0000000142ADA980(void* pArg1, void* pArg2, void* pArg3, Object_142ADA980* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n50);
    return pArg2;
}
