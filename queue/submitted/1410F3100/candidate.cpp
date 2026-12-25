// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F3100;
struct Object_1410F3100
{
    char _unk0x00[0x10];
};

void* sub_00000001410F11F0(void*);   // 0x00000001410F11F0
void* sub_000000014110CBF0(void*, void*);   // 0x000000014110CBF0
bool sub_00000001411169E0(void*, void*);   // 0x00000001411169E0

// 0x00000001410F3100
void* sub_00000001410F3100(Object_1410F3100* pArg1, Object_1410F3100* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001411169E0(pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_1410F3100* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001411169E0(pArg3, pArg1))
        {
            Object_1410F3100* pLocal2 = pLocal1;
            ++pLocal1;
            sub_000000014110CBF0(pLocal2, sub_00000001410F11F0(pArg1));
        }
    }
    return pLocal1;
}
