// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_142F6A490;
struct Object_142F6A490
{
    char _unk0x00[0x80];
    unsigned char n80;                 // 0x80
};

void sub_0000000142F6D830(void*, int);   // 0x0000000142F6D830

// 0x0000000142F6A490
void sub_0000000142F6A490(Object_142F6A490* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142F6A490*)(&pArg1->n80))
    {
        sub_0000000142F6D830(pArg1, 0);
    }
}
