// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140B18C00;
struct Object_140B18C00
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};

void* sub_0000000140B18F20(UNIT*);   // 0x0000000140B18F20

// 0x0000000140B18C00
unsigned int sub_0000000140B18C00(void* pArg1)
{
    Object_140B18C00* pLocal1 = (Object_140B18C00*)sub_0000000140B18F20((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n10 > 0)
    {
        return pLocal1->n10;
    }
    return 256;
}
