// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140480D80;
struct Object_140480D80
{
    char _unk0x00[0x60];
    unsigned char n60;                     // 0x60
};

void* sub_0000000140479850(void*, int);   // 0x0000000140479850

// 0x0000000140480D80
void sub_0000000140480D80(Object_140480D80* pArg1)
{
    if (pArg1->n60 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140479850(pLocal1, 0);
    }
    pArg1->n60 = 0;
}
