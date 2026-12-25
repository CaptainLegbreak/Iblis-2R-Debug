// The code of 0x0000000142ADA7C0 with other addresses and constants; the names are placeholders.
struct Object_142ADA2C0;
struct Object_142ADA2C0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142ADA2C0
void* sub_0000000142ADA2C0(void* pArg1, void* pArg2, void* pArg3, Object_142ADA2C0* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->nA0);
    return pArg2;
}
