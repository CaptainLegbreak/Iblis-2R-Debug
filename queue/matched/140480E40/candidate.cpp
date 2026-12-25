// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140480E40;
struct Object_140480E40
{
    char _unk0x00[0x40];
    unsigned char n40;                     // 0x40
};

void sub_0000000140479940(void*, int);   // 0x0000000140479940

// 0x0000000140480E40
void sub_0000000140480E40(Object_140480E40* pArg1)
{
    if (pArg1->n40 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140479940(pLocal1, 0);
    }
    pArg1->n40 = 0;
}
