// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143CA7B40;
struct Object_143CA7B40
{
    char _unk0x00[0xDB0];
    unsigned char nDB0;                 // 0xDB0
};

void* sub_0000000143CAE970(void*, unsigned int);   // 0x0000000143CAE970

// 0x0000000143CA7B40
void sub_0000000143CA7B40(Object_143CA7B40* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143CA7B40*)(&pArg1->nDB0))
    {
        sub_0000000143CAE970(pArg1, 0);
    }
}
