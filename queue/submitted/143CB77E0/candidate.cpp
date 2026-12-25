// The code of 0x0000000143CB7780 with other addresses and constants; the names are placeholders.
struct Object_143CB77E0;
struct Object_143CB77E0
{
    char _unk0x00[0x30];
    unsigned char n30;                     // 0x30
};

void* sub_0000000140573B40(void*, int);   // 0x0000000140573B40

// 0x0000000143CB77E0
void sub_0000000143CB77E0(Object_143CB77E0* pArg1)
{
    if (pArg1->n30 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140573B40(pLocal1, 0);
    }
    pArg1->n30 = 0;
}
