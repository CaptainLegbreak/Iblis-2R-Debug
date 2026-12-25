// The code of 0x0000000143E73E90 with other addresses and constants; the names are placeholders.
typedef void (*Fn_143E73EE0)(void*);
struct Object_143E73EE0;
struct Object_143E73EE0_1;
struct Object_143E73EE0_1
{
    char _unk0x00[0x18];
    Fn_143E73EE0 p18;                       // 0x18
};
struct Object_143E73EE0
{
    Object_143E73EE0_1* p00;                // 0x00
    char _unk0x08[0xA0];
    int nA8;                                // 0xA8
};

// 0x0000000143E73EE0
void sub_0000000143E73EE0(Object_143E73EE0* pArg1)
{
    pArg1->nA8 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
