// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD6330;
struct Object_143CD6330
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* String_140488540(void*);   // 0x0000000140F7FF10

// 0x0000000143CD6330
void* sub_0000000143CD6330(Object_143CD6330* pArg1)
{
    pArg1->p10 = nullptr;
    String_140488540(&pArg1->n18);
    return pArg1;
}
