// The code of 0x0000000142D877E0 with other addresses and constants; the names are placeholders.
struct Object_143CA7AE0;
struct Object_143CA7AE0
{
    char _unk0x00[0x228];
    unsigned char n228;                 // 0x228
};

void sub_0000000143CAE920(void*, int);   // 0x0000000143CAE920

// 0x0000000143CA7AE0
void sub_0000000143CA7AE0(Object_143CA7AE0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143CA7AE0*)(&pArg1->n228))
    {
        sub_0000000143CAE920(pArg1, 0);
    }
}
