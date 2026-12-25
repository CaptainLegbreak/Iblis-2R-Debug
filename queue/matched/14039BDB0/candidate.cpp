// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039BDB0;
struct Object_14039BDB0
{
    char _unk0x00[0x158];
    Object_14039BDB0* p158;                 // 0x158
};

void* sub_00000001403A13D0(int);   // 0x00000001403A13D0

// 0x000000014039BDB0
int sub_000000014039BDB0()
{
    int nLocal1 = 0;
    Object_14039BDB0** pLocal2 = (Object_14039BDB0**)sub_00000001403A13D0(1);
    for (int nLocal3 = 0; nLocal3 < 128; ++nLocal3)
    {
        Object_14039BDB0* pLocal4 = pLocal2[nLocal3];
        while (pLocal4)
        {
            Object_14039BDB0* pLocal5 = pLocal4->p158;
            pLocal4 = pLocal5;
            ++nLocal1;
        }
    }
    return nLocal1;
}
