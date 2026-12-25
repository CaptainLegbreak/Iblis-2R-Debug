// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AE260;
struct Object_1409AE260
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x3F];
    void* p170;                             // 0x170
    char _unk0x178[0x50];
};

// 0x00000001409AE260
void* sub_00000001409AE260(Object_1409AE260* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1[(unsigned long long)(unsigned int)nArg2].p170;
    if ((void*)pLocal1 != (void*)(&pArg1[(unsigned long long)(unsigned int)nArg2].n130))
        return pLocal1;
    else
        return nullptr;
}
