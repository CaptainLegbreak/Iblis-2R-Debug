// The code of 0x000000014037F9C0 with other addresses and constants; the names are placeholders.
struct Object_1403EAE20;
struct Object_1403EAE20
{
    char _unk0x00[0x818];
    unsigned char n818;                  // 0x818
};

void* sub_00000001403ED320(void*, unsigned int);   // 0x00000001403ED320

// 0x00000001403EAE20
void sub_00000001403EAE20(Object_1403EAE20* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403EAE20*)(&pArg1->n818))
    {
        sub_00000001403ED320(pArg1, 0);
    }
}
