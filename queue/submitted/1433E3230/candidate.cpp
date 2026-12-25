// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E3230;
struct Object_1433E3230
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x10];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x10];
    char c80;                               // 0x80
};

// 0x00000001433E3230
void* sub_00000001433E3230(Object_1433E3230* pArg1, char cArg2)
{
    pArg1->c80 = cArg2;
    pArg1->p60 = pArg1->c80 ? nullptr : pArg1->p40;
    pArg1->p68 = pArg1->c80 ? pArg1->p30 : pArg1->p48;
    return pArg1;
}
