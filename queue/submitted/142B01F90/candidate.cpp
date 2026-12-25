// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B01F90;
struct Object_142B01F90
{
    char _unk0x00[0x140868];
    unsigned char n140868;                  // 0x140868
};

void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870

// 0x0000000142B01F90
void* sub_0000000142B01F90(Object_142B01F90* pArg1)
{
    return sub_0000000142B00870(&pArg1->n140868, nullptr);
}
