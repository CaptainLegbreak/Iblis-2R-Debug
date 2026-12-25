// The code of 0x0000000143E73B70 with other addresses and constants; the names are placeholders.
typedef void (*Fn_143E73A80)(void*);
struct Object_143E73A80;
struct Object_143E73A80_1;
struct Object_143E73A80_1
{
    char _unk0x00[0x18];
    Fn_143E73A80 p18;                       // 0x18
};
struct Object_143E73A80
{
    Object_143E73A80_1* p00;                // 0x00
    char _unk0x08[0x78];
    int n80;                                // 0x80
};

// 0x0000000143E73A80
void sub_0000000143E73A80(Object_143E73A80* pArg1)
{
    pArg1->n80 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
