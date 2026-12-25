// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F1450;
struct Object_1431F1450
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
};

extern char g_0000000148173DE8[];   // 0x0000000148173DE8
void* sub_0000000142AD72E0(void*);   // 0x0000000142AD72E0
void* sub_00000001431F12C0(void*);   // 0x00000001431F12C0

// 0x00000001431F1450
void* sub_00000001431F1450(Object_1431F1450* pArg1)
{
    sub_0000000142AD72E0(pArg1);
    pArg1->p00 = g_0000000148173DE8;
    sub_00000001431F12C0(&pArg1->n08);
    sub_00000001431F12C0(&pArg1->n18);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    return pArg1;
}
