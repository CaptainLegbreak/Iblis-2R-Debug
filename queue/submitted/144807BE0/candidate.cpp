// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144807BE0;
struct Object_144807BE0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144808110(void*, void*, void*, void*, void*);   // 0x0000000144808110
void* sub_0000000144809F40(void*);   // 0x0000000144809F40
void* sub_0000000144809F50(void*);   // 0x0000000144809F50

// 0x0000000144807BE0
void* sub_0000000144807BE0(Object_144807BE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_000000014060AE50(pArg6);
    void* pLocal2 = sub_000000014052E040(pArg5);
    void* pLocal3 = sub_0000000140472AD0(pArg4);
    void* pLocal4 = sub_0000000144809F50(pArg3);
    sub_0000000144808110(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p30 = *(void**)sub_0000000144809F40(pArg2);
    return pArg1;
}
