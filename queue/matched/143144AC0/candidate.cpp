// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143144AC0;
struct Object_143144AC0
{
    char _unk0x00[0x230];
    unsigned char n230;                 // 0x230
};

void sub_00000001431468D0(void*, int);   // 0x00000001431468D0

// 0x0000000143144AC0
void sub_0000000143144AC0(Object_143144AC0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143144AC0*)(&pArg1->n230))
    {
        sub_00000001431468D0(pArg1, 0);
    }
}
