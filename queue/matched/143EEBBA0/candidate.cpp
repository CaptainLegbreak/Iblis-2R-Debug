// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143EEBBA0;
struct Object_143EEBBA0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};

void sub_0000000143EEDFC0(void*, int);   // 0x0000000143EEDFC0

// 0x0000000143EEBBA0
void sub_0000000143EEBBA0(Object_143EEBBA0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143EEBBA0*)(&pArg1->n1E8))
    {
        sub_0000000143EEDFC0(pArg1, 0);
    }
}
