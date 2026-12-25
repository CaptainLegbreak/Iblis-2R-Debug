// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B009F0;
struct Object_140B009F0
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    void* p08;                              // 0x08
};

void* sub_0000000140B019B0(void*);   // 0x0000000140B019B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B009F0
void* sub_0000000140B009F0()
{
    Object_140B009F0* pLocal1 = (Object_140B009F0*)sub_0000000140B019B0(sub_0000000141A00380());
    pLocal1->p08 = nullptr;
    pLocal1->n00 = 0;
    return pLocal1;
}
