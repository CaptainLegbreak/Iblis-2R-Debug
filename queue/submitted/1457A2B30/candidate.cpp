// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A2B30;
struct Object_1457A2B30
{
    char _unk0x00[0x8];
};

void* sub_0000000143DD07E0(void*, void*);   // 0x0000000143DD07E0

// 0x00000001457A2B30
void* sub_00000001457A2B30(Object_1457A2B30** pArg1, void* pArg2, int nArg3)
{
    Object_1457A2B30* pLocal1 = *pArg1;
    --*pArg1;
    sub_0000000143DD07E0(pArg2, pLocal1);
    return pArg2;
}
