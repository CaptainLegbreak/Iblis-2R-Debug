// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144045510;
struct Object_144045510_1;
struct Object_144045510_1
{
    char _unk0x00[0xC];
};
struct Object_144045510
{
    char _unk0x00[0xC];
};

bool sub_0000000144044FB0(unsigned char, void*, void*);   // 0x0000000144044FB0
void* sub_0000000144046600(void*);   // 0x0000000144046600

// 0x0000000144045510
void sub_0000000144045510(Object_144045510* pArg1, Object_144045510* pArg2, unsigned char nArg3)
{
    Object_144045510* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_144045510* pLocal2 = pLocal1;
        Object_144045510_1 tLocal3;
        tLocal3 = *(Object_144045510_1*)sub_0000000144046600(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000144044FB0(nArg3, &tLocal3, (char*)pLocal2 - 12))
        {
            *pLocal2 = *(Object_144045510*)sub_0000000144046600((char*)pLocal2 - 12);
            --pLocal2;
        }
        *pLocal2 = *(Object_144045510*)sub_0000000144046600(&tLocal3);
    }
}
