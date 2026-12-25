// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143744980;
struct Object_143744980
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143745520(void*, void*, void*);   // 0x0000000143745520

// 0x0000000143744980
void* sub_0000000143744980(Object_143744980* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143745520(pArg1->p10, pArg2, pArg3);
}
