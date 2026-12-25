// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_143CB7720;
struct Object_143CB7720
{
    char _unk0x00[0x90];
    unsigned char n90;                     // 0x90
};

void sub_0000000143CAED30(void*, int);   // 0x0000000143CAED30

// 0x0000000143CB7720
void sub_0000000143CB7720(Object_143CB7720* pArg1)
{
    if (pArg1->n90 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143CAED30(pLocal1, 0);
    }
    pArg1->n90 = 0;
}
