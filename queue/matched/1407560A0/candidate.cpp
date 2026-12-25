// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EE10(void*, int, int, unsigned char);   // 0x000000014051EE10
int sub_000000014370A5D0();   // 0x000000014370A5D0

// 0x00000001407560A0
bool sub_00000001407560A0(int nArg1)
{
    int nLocal1;
    if (nArg1 == 0)
        nLocal1 = sub_000000014370A5D0();
    else
        nLocal1 = 0x4000;
    void* pLocal2 = sub_000000014051D4C0();
    sub_000000014051EE10(pLocal2, 0, nLocal1, 1);
    void* pLocal3 = sub_000000014051D4C0();
    return sub_000000014051EE10(pLocal3, 0, nLocal1, 0);
}
