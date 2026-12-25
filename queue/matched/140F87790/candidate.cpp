// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_140F87790;
struct Object_140F87790
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void sub_0000000140F85500(void*, int);   // 0x0000000140F85500

// 0x0000000140F87790
void sub_0000000140F87790(Object_140F87790* pArg1)
{
    if (pArg1->n100 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140F85500(pLocal1, 0);
    }
    pArg1->n100 = 0;
}
