// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140824AC0;
struct Object_140824AC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140824820(void*, void*, void*);   // 0x0000000140824820

// 0x0000000140824AC0
void* sub_0000000140824AC0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    return (void*)((long long)(&((Object_140824AC0*)sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg1)))->n00) / (long long)sub_0000000140347B20(sub_0000000140824820(&pLocal1, pArg2, nullptr)));
}
