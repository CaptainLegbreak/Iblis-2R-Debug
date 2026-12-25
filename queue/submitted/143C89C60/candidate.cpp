// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_143C89C60;
struct Object_143C89C60
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                     // 0xDA8
};

void* sub_0000000143C7FF10(void*, unsigned int);   // 0x0000000143C7FF10

// 0x0000000143C89C60
void sub_0000000143C89C60(Object_143C89C60* pArg1)
{
    if (pArg1->nDA8 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143C7FF10(pLocal1, 0);
    }
    pArg1->nDA8 = 0;
}
