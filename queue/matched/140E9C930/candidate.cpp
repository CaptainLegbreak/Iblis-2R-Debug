// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9C930;
struct Object_140E9C930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140E9CF50(void*, void*);   // 0x0000000140E9CF50

// 0x0000000140E9C930
void sub_0000000140E9C930(Object_140E9C930* pArg1)
{
    if (!pArg1->p08)
        sub_0000000140E9CF50(pArg1, pArg1->p00);
}
