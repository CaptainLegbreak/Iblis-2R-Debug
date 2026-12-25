// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140FFBD90;
struct Object_140FFBD90
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};

void* sub_0000000140FEC490(void*, unsigned int);   // 0x0000000140FEC490

// 0x0000000140FFBD90
void sub_0000000140FFBD90(Object_140FFBD90* pArg1)
{
    if (pArg1->n218 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140FEC490(pLocal1, 0);
    }
    pArg1->n218 = 0;
}
