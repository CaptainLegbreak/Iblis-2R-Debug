// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_143CB7660;
struct Object_143CB7660
{
    char _unk0x00[0x220];
    unsigned char n220;                     // 0x220
};

void sub_0000000143CAEC40(void*, int);   // 0x0000000143CAEC40

// 0x0000000143CB7660
void sub_0000000143CB7660(Object_143CB7660* pArg1)
{
    if (pArg1->n220 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143CAEC40(pLocal1, 0);
    }
    pArg1->n220 = 0;
}
