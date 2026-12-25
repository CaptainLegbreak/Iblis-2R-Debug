// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B20F00)(void*, void*);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144B20CB0(void*);   // 0x0000000144B20CB0

// 0x0000000144B20F00
void sub_0000000144B20F00(Fn_144B20F00 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144B20CB0(pArg2);
    Fn_144B20F00 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001403BE2C0(pArg3);
    pLocal2(pLocal1, pLocal3);
}
