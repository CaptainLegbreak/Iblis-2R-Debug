// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143461860;
struct Object_143461860
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};

extern void* g_000000014B079CF0;   // 0x000000014B079CF0
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014349BAB0(void*);   // 0x000000014349BAB0

// 0x0000000143461860
void* sub_0000000143461860(Object_143461860* pArg1)
{
    if (pArg1->p168)
        return sub_000000014349BAB0(pArg1->p168);
    else
    {
        if (!g_000000014B079CF0)
        {
            void* pLocal1 = sub_00000001433D7BB0((void*)64);
            g_000000014B079CF0 = pLocal1 ? sub_0000000140C5D660(pLocal1) : nullptr;
        }
        return g_000000014B079CF0;
    }
}
