// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CEF00;
struct Object_1415CEF00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x00000001415CEF00
void* sub_00000001415CEF00(Object_1415CEF00* pArg1, unsigned char nArg2)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    return pArg1;
}
