// The code of 0x0000000142ADA980 with other addresses and constants; the names are placeholders.
struct Object_142ADAA60;
struct Object_142ADAA60
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142ADAA60
void* sub_0000000142ADAA60(void* pArg1, void* pArg2, void* pArg3, Object_142ADAA60* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n38);
    return pArg2;
}
