// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_14109C7F0;
struct Object_14109C7F0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                     // 0xC0
};

void sub_00000001410964B0(void*, int);   // 0x00000001410964B0

// 0x000000014109C7F0
void sub_000000014109C7F0(Object_14109C7F0* pArg1)
{
    if (pArg1->nC0 && true)
    {
        void* pLocal1 = pArg1;
        sub_00000001410964B0(pLocal1, 0);
    }
    pArg1->nC0 = 0;
}
