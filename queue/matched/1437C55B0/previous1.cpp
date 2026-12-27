// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C55B0;
struct Object_1437C55B0
{
    char _unk0x00[0xA];
};

void* sub_00000001437C31D0(char);   // 0x00000001437C31D0

// 0x00000001437C55B0
void* sub_00000001437C55B0(unsigned char* pArg1, long long nArg2, Object_1437C55B0** pArg3, unsigned char* pArg4)
{
    Object_1437C55B0* pLocal1 = nullptr;
    *pArg4 = 0;
    unsigned char* pLocal2 = pArg1;
    for (unsigned char* pLocal3 = (unsigned char*)((long long)pLocal2 + nArg2); pLocal2 < pLocal3; ++pLocal2)
    {
        Object_1437C55B0* pLocal4 = (Object_1437C55B0*)sub_00000001437C31D0(*pLocal2);
        if (pLocal4 >= (Object_1437C55B0*)10)
            break;
        pLocal4 = &pLocal4[(long long)pLocal1];
        if (pLocal4 < pLocal1)
            *pArg4 = 1;
        pLocal1 = pLocal4;
    }
    *pArg3 = pLocal1;
    return (void*)((long long)pLocal2 - (long long)pArg1);
}
