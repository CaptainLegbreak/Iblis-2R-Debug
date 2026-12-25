// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFD3D0;
struct Object_143FFD3D0_1;
struct Object_143FFD3D0_1
{
    char _unk0x00[0x438];
};
struct Object_143FFD3D0
{
    char _unk0x00[0x438];
};

void* sub_0000000143FFDFA0(void*, void*);   // 0x0000000143FFDFA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FFD3D0
void* sub_0000000143FFD3D0(Object_143FFD3D0_1* pArg1, Object_143FFD3D0_1* pArg2, Object_143FFD3D0* pArg3)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_0000000143FFDFA0(pArg3, pArg1);
    }
    return pArg3;
}
