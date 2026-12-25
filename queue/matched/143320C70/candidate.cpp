// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143320C70;
struct Object_143320C70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};

extern char g_00000001481A17A0[];   // 0x00000001481A17A0
namespace pmDescriptorTable { 
void pmDescriptorTable(void*);   // 0x00000001432E7470
}

// 0x0000000143320C70
void* sub_0000000143320C70(Object_143320C70* pArg1)
{
    pmDescriptorTable::pmDescriptorTable(pArg1);
    pArg1->p00 = g_00000001481A17A0;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    pArg1->p20 = 0;
    pArg1->n28 = 0;
    return pArg1;
}
