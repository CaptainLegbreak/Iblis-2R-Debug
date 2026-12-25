// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FD940;
struct Object_1419FD940
{
    char _unk0x00[0x8];
};

void* sub_00000001419FD8B0(void*);   // 0x00000001419FD8B0
void* sub_00000001419FDC90(void*, void*);   // 0x00000001419FDC90
bool sub_00000001419FDD90(void*, void*);   // 0x00000001419FDD90

// 0x00000001419FD940
void* sub_00000001419FD940(Object_1419FD940* pArg1, Object_1419FD940* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001419FDD90(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_1419FD940* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001419FDD90(&nArg3, pArg1))
        {
            Object_1419FD940* pLocal2 = pLocal1;
            ++pLocal1;
            sub_00000001419FDC90(pLocal2, sub_00000001419FD8B0(pArg1));
        }
    }
    return pLocal1;
}
