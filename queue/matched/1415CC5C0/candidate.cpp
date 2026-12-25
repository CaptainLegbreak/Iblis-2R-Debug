// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CC5C0;
struct Object_1415CC5C0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
};

// 0x00000001415CC5C0
void* sub_00000001415CC5C0(Object_1415CC5C0* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        return pArg1;
    case 1:
        return &pArg1->n30;
    case 2:
        return &pArg1->n60;
    case 3:
        return &pArg1->n90;
    }
    return nullptr;
}
