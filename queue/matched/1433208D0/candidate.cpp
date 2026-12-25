// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433208D0;
struct Object_1433208D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};

extern char g_00000001481A1780[];   // 0x00000001481A1780
void* sub_00000001432E7370(void*);   // 0x00000001432E7370
void* sub_0000000143320540(void*);   // 0x0000000143320540

// 0x00000001433208D0
void* sub_00000001433208D0(Object_1433208D0* pArg1)
{
    sub_00000001432E7370(pArg1);
    pArg1->p00 = g_00000001481A1780;
    pArg1->p10 = nullptr;
    sub_0000000143320540(&pArg1->n30);
    return pArg1;
}
