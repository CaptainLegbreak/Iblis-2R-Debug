// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140FB32D0;
struct Object_140FB32D0
{
    char _unk0x00[0x8];
    unsigned char n08;                     // 0x08
};

void sub_0000000140FB1F10(void*, int);   // 0x0000000140FB1F10

// 0x0000000140FB32D0
void sub_0000000140FB32D0(Object_140FB32D0* pArg1)
{
    if (pArg1->n08 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140FB1F10(pLocal1, 0);
    }
    pArg1->n08 = 0;
}
