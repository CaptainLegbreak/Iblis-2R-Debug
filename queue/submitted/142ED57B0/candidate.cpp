// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
void* sub_0000000142EEDE10(void*, void*);   // 0x0000000142EEDE10

// 0x0000000142ED57B0
void* sub_0000000142ED57B0(void* pArg1)
{
    void* pLocal1 = sub_0000000142EEC1B0(pArg1, (void*)"Opaque");
    void* pLocal2 = sub_0000000142EEDE10(pLocal1, (void*)"Frame/Forward/Models/Vfx");
    sub_0000000142EEDE10(pLocal2, (void*)"Frame/Forward/Billboards/Vfx");
    void* pLocal3 = sub_0000000142EEC1B0(pArg1, (void*)"Transparent");
    void* pLocal4 = sub_0000000142EEDE10(pLocal3, (void*)"Frame/Transparent/Models/Vfx");
    sub_0000000142EEDE10(pLocal4, (void*)"Frame/Transparent/Billboards/Vfx");
    void* pLocal5 = sub_0000000142EEC1B0(pArg1, (void*)"Additive");
    return sub_0000000142EEDE10(pLocal5, (void*)"Frame/Additive/Billboards/Vfx");
}
