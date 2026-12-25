// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACE110;
struct Object_142ACE110
{
    char _unk0x00[0x48];
};

void* sub_0000000142AD9260(void*, void*, void*);   // 0x0000000142AD9260

// 0x0000000142ACE110
void* sub_0000000142ACE110(Object_142ACE110* pArg1, Object_142ACE110* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = pArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        pLocal1 = sub_0000000142AD9260(&nArg4, pLocal1, pArg1);
    }
    return pLocal1;
}
