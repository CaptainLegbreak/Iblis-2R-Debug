// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187E690;
struct Object_14187E690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7FF];
    void* p800;                             // 0x800
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x000000014187E690
void sub_000000014187E690(Object_14187E690* pArg1)
{
    if ((void*)pArg1->p800 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p800);
}
