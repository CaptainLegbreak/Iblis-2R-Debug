// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B01FE0;
struct Object_142B01FE0
{
    char _unk0x00[0x140840];
    unsigned char n140840;                  // 0x140840
};

void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870

// 0x0000000142B01FE0
void* sub_0000000142B01FE0(Object_142B01FE0* pArg1)
{
    return sub_0000000142B00870(&pArg1->n140840, nullptr);
}
