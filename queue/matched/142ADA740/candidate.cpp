// The code of 0x0000000142ADA7C0 with other addresses and constants; the names are placeholders.
struct Object_142ADA740;
struct Object_142ADA740
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142ADA740
void* sub_0000000142ADA740(void* pArg1, void* pArg2, void* pArg3, Object_142ADA740* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->nA8);
    return pArg2;
}
