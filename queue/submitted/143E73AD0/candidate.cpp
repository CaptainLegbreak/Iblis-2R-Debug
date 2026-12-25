// The code of 0x0000000143E73B70 with other addresses and constants; the names are placeholders.
typedef void (*Fn_143E73AD0)(void*);
struct Object_143E73AD0;
struct Object_143E73AD0_1;
struct Object_143E73AD0_1
{
    char _unk0x00[0x18];
    Fn_143E73AD0 p18;                       // 0x18
};
struct Object_143E73AD0
{
    Object_143E73AD0_1* p00;                // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
};

// 0x0000000143E73AD0
void sub_0000000143E73AD0(Object_143E73AD0* pArg1)
{
    pArg1->n88 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
