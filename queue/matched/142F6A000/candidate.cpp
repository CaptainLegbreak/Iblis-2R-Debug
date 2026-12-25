// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142EAE300(void*);   // 0x0000000142EAE300
void* sub_0000000142EF1A20(void*);   // 0x0000000142EF1A20
void* sub_0000000142EF2700(void*);   // 0x0000000142EF2700
void* sub_0000000142F6AA90(void*, void*);   // 0x0000000142F6AA90
void* sub_0000000142F6ABE0(void*, void*, void*, void*);   // 0x0000000142F6ABE0
void sub_0000000142F702B0(void*, void*);   // 0x0000000142F702B0

// 0x0000000142F6A000
void* sub_0000000142F6A000(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142F702B0(pArg2, sub_0000000142EAE300(pArg3));
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000142F6AA90(&pLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000142EF2700(pArg3);
    void* pLocal5 = sub_0000000142EF1A20(pArg3);
    void* pLocal6;
    return sub_0000000142F6ABE0(&pLocal6, pLocal5, pLocal4, pLocal3);
}
