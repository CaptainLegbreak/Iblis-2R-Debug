// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384EC0;
struct Object_140384EC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140384210(void*, void*);   // 0x0000000140384210

// 0x0000000140384EC0
void* sub_0000000140384EC0(void* pArg1, Object_140384EC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140384210(pLocal1, &pArg2->n00);
    return pArg1;
}
