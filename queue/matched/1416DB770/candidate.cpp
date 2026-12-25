// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_1416DB770;
struct Object_1416DB770
{
    char _unk0x00[0x2640];
    unsigned char n2640;                  // 0x2640
};

void* sub_00000001416E2C70(void*, unsigned int);   // 0x00000001416E2C70

// 0x00000001416DB770
void sub_00000001416DB770(Object_1416DB770* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1416DB770*)(&pArg1->n2640))
    {
        sub_00000001416E2C70(pArg1, 0);
    }
}
