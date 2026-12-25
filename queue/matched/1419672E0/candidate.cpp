// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419672E0;
struct Object_1419672E0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};

void* sub_00000001404906D0(void*, void*);   // 0x00000001404906D0

// 0x00000001419672E0
void* sub_00000001419672E0(Object_1419672E0* pArg1)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n30;
    sub_00000001404906D0(pLocal1, nullptr);
    return pArg1;
}
