// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD9570;
struct Object_142AD9570
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD9570
void* sub_0000000142AD9570(void* pArg1, void* pArg2, void* pArg3, Object_142AD9570* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n80);
    return pArg2;
}
