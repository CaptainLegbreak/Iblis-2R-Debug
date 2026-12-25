// The code of 0x000000014093F5D0 with other addresses and constants; the names are placeholders.
struct Object_140980300;
struct Object_140980300
{
    char _unk0x00[0x58];
    unsigned char n58;                 // 0x58
};

void sub_0000000140990260(void*, int);   // 0x0000000140990260

// 0x0000000140980300
void sub_0000000140980300(Object_140980300* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140980300*)(&pArg1->n58))
    {
        sub_0000000140990260(pArg1, 0);
    }
}
