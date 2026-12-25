// The code of 0x00000001431088A0 with other addresses and constants; the names are placeholders.
struct Object_1431F3590;
struct Object_1431F3590_1;
struct Object_1431F3590
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1431F3590_1
{
    Object_1431F3590* p00;              // 0x00
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001431F3590
void sub_00000001431F3590(Object_1431F3590_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p10;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
}
