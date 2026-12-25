// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140400740;
struct Object_140400740
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void sub_00000001403FEDF0(void*, int);   // 0x00000001403FEDF0

// 0x0000000140400740
void sub_0000000140400740(Object_140400740* pArg1)
{
    if (pArg1->n118 && true)
    {
        void* pLocal1 = pArg1;
        sub_00000001403FEDF0(pLocal1, 0);
    }
    pArg1->n118 = 0;
}
