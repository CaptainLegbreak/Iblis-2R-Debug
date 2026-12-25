// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140ADF680;
struct Object_140ADF680
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x17];
    void* p518;                         // 0x518
};

void sub_0000000140AE50C0(void*);   // 0x0000000140AE50C0
void sub_0000000140AE5B20(void*);   // 0x0000000140AE5B20
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140ADF680
void sub_0000000140ADF680(Object_140ADF680* pArg1)
{
    sub_00000001419D8B70(pArg1->p518);
    pArg1->p518 = 0;
    sub_0000000140AE50C0(&pArg1->n500);
    sub_0000000140AE5B20(&pArg1->n500);
}
