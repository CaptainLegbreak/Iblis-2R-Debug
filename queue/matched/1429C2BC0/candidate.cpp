// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2BC0;
struct Object_1429C2BC0
{
    char _unk0x00[0x10];
};

void sub_00000001429C8D30(void*, int);   // 0x00000001429C8D30

// 0x00000001429C2BC0
void sub_00000001429C2BC0(Object_1429C2BC0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        Object_1429C2BC0* pLocal2 = &pArg1[nLocal1];
        sub_00000001429C8D30(pLocal2, 0);
    }
}
