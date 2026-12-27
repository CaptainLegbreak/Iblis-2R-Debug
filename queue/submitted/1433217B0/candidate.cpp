// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct QueryPool; }
struct Object_1433217B0;
struct Object_1433217B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

extern char g_00000001481A18A0[];   // 0x00000001481A18A0
void sub_00000001433205F0(void*);   // 0x00000001433205F0
void* sub_0000000143320FB0(pm_dx11::QueryPool*);   // 0x0000000143320FB0

// 0x00000001433217B0
void* sub_00000001433217B0(Object_1433217B0* pArg1)
{
    sub_0000000143320FB0((pm_dx11::QueryPool*)pArg1);
    pArg1->p00 = g_00000001481A18A0;
    sub_00000001433205F0(&pArg1->n18);
    sub_00000001433205F0(&pArg1->n30);
    return pArg1;
}
