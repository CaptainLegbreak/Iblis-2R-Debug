// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C47C70;
struct Object_143C47C70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

extern char g_00000001484A8D38[];   // 0x00000001484A8D38
void* sub_0000000143C489A0(void*);   // 0x0000000143C489A0
void sub_0000000143C49BD0(void*);   // 0x0000000143C49BD0
void sub_00000001456D60F0(void*);   // 0x00000001456D60F0
// iblis: differs a destructor, called for a part of the object
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0
// iblis: differs a destructor, called for a part of the object

// 0x0000000143C47C70
void sub_0000000143C47C70(Object_143C47C70* pArg1)
{
    pArg1->p00 = g_00000001484A8D38;
    sub_0000000143C489A0(pArg1);
    sub_0000000143C49BD0(&pArg1->n18);
    sub_00000001456DAEA0(&pArg1->n08);
    sub_00000001456D60F0(pArg1);
}
