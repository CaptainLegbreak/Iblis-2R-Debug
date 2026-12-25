// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_142D9DA90;
struct Object_142D9DA90
{
    char _unk0x00[0x68];
    unsigned char n68;                     // 0x68
};

void sub_0000000142D92DA0(void*, int);   // 0x0000000142D92DA0

// 0x0000000142D9DA90
void sub_0000000142D9DA90(Object_142D9DA90* pArg1)
{
    if (pArg1->n68 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000142D92DA0(pLocal1, 0);
    }
    pArg1->n68 = 0;
}
