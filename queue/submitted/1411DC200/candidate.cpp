// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1411DC200;
struct Object_1411DC200
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_00000001413AAD90(void*, unsigned int);   // 0x00000001413AAD90

// 0x00000001411DC200
void sub_00000001411DC200(Object_1411DC200* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1411DC200*)(&pArg1->n98))
    {
        sub_00000001413AAD90(pArg1, 0);
    }
}
