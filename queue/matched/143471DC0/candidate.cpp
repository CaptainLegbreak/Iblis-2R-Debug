// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143471DC0;
struct Object_143471DC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

extern char g_00000001481EF0E0[];   // 0x00000001481EF0E0
void sub_0000000143474550(void*);   // 0x0000000143474550

// 0x0000000143471DC0
void sub_0000000143471DC0(Object_143471DC0* pArg1)
{
    pArg1->p00 = g_00000001481EF0E0;
    sub_0000000143474550(&pArg1->n10);
    sub_0000000143474550(&pArg1->n08);
}
