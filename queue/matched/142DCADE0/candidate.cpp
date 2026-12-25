// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_142DCADE0;
struct Object_142DCADE0
{
    char _unk0x00[0x7F8];
    unsigned char n7F8;                 // 0x7F8
};

void* sub_0000000142DEF740(void*, unsigned int);   // 0x0000000142DEF740

// 0x0000000142DCADE0
void sub_0000000142DCADE0(Object_142DCADE0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142DCADE0*)(&pArg1->n7F8))
    {
        sub_0000000142DEF740(pArg1, 0);
    }
}
