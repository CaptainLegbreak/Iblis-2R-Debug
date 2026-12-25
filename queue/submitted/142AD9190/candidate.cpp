// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD9190;
struct Object_142AD9190
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD9190
void* sub_0000000142AD9190(void* pArg1, void* pArg2, void* pArg3, Object_142AD9190* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n48);
    return pArg2;
}
