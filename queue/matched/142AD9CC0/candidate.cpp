// The code of 0x0000000142AD9570 with other addresses and constants; the names are placeholders.
struct Object_142AD9CC0;
struct Object_142AD9CC0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD9CC0
void* sub_0000000142AD9CC0(void* pArg1, void* pArg2, void* pArg3, Object_142AD9CC0* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n28);
    return pArg2;
}
