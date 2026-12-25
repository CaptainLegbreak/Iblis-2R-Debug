// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAAC10;
struct Object_143EAAC10
{
    char _unk0x00[0x110];
    void* p110;                             // 0x110
};

void* sub_0000000143EAB220(void*);   // 0x0000000143EAB220

// 0x0000000143EAAC10
void* sub_0000000143EAAC10(void* pArg1)
{
    Object_143EAAC10* pLocal1 = (Object_143EAAC10*)sub_0000000143EAB220(pArg1);
    if (pLocal1)
        return pLocal1->p110;
    return nullptr;
}
