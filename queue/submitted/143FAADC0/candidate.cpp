// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_143FAADC0;
struct Object_143FAADC0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};

void sub_0000000143EEDFC0(void*, int);   // 0x0000000143EEDFC0

// 0x0000000143FAADC0
void sub_0000000143FAADC0(Object_143FAADC0* pArg1)
{
    if (pArg1->n1E8 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143EEDFC0(pLocal1, 0);
    }
    pArg1->n1E8 = 0;
}
