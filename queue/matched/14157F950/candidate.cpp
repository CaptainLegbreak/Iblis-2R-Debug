// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_14157F950;
struct Object_14157F950
{
    char _unk0x00[0x20];
    unsigned char n20;                     // 0x20
};

void sub_0000000141578E90(void*, int);   // 0x0000000141578E90

// 0x000000014157F950
void sub_000000014157F950(Object_14157F950* pArg1)
{
    if (pArg1->n20 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000141578E90(pLocal1, 0);
    }
    pArg1->n20 = 0;
}
