// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC3E80;
struct Object_144FC3E80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140E768C0(void*);   // 0x0000000140E768C0

// 0x0000000144FC3E80
void* sub_0000000144FC3E80(Object_144FC3E80* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = *(void**)sub_0000000140E768C0(pArg3);
    pArg1->p08 = nullptr;
    return pArg1;
}
