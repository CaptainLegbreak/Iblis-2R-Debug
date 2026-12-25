// The code of 0x0000000142AD9570 with other addresses and constants; the names are placeholders.
struct Object_142AD9D10;
struct Object_142AD9D10
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD9D10
void* sub_0000000142AD9D10(void* pArg1, void* pArg2, void* pArg3, Object_142AD9D10* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n58);
    return pArg2;
}
