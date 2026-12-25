// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143320D70;
struct Object_143320D70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};

extern char g_00000001481A17C0[];   // 0x00000001481A17C0
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001432E74F0(void*);   // 0x00000001432E74F0
void sub_0000000143321C80(void*);   // 0x0000000143321C80

// 0x0000000143320D70
void* sub_0000000143320D70(Object_143320D70* pArg1)
{
    sub_00000001432E74F0(pArg1);
    sub_0000000143321C80(&pArg1->n10);
    pArg1->p00 = g_00000001481A17C0;
    pArg1->p18 = 0;
    sub_00000001406C28B0(&pArg1->n20);
    return pArg1;
}
