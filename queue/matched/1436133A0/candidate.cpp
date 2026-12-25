// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436133A0;
struct Object_1436133A0
{
    char _unk0x00[0x308];
    void* p308;                             // 0x308
};

bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900

// 0x00000001436133A0
unsigned char sub_00000001436133A0(Object_1436133A0* pArg1, void* pArg2)
{
    if (pArg1->p308)
    {
        void* pLocal1 = pArg1->p308;
        return sub_00000001435F8900(pLocal1, &pArg2);
    }
    return 0;
}
