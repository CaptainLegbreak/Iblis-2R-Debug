// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D13900;
struct Object_142D13900
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void sub_0000000142D1C5B0(void*);   // 0x0000000142D1C5B0
void sub_0000000142D1C5C0(void*);   // 0x0000000142D1C5C0
void* sub_0000000142D29170(void*);   // 0x0000000142D29170
void* sub_0000000142D29190(void*);   // 0x0000000142D29190
void* sub_0000000142D29380(void*);   // 0x0000000142D29380
void* sub_0000000142D293A0(void*);   // 0x0000000142D293A0
void* sub_0000000142D293C0(void*);   // 0x0000000142D293C0
void* sub_0000000142D38040(void*, unsigned char, void*);   // 0x0000000142D38040

// 0x0000000142D13900
void* sub_0000000142D13900(Object_142D13900* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    Object_142D13900* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(sub_0000000142D293C0(pArg4));
    sub_0000000140354F20(pLocal1, pLocal4, pLocal3);
    void* pLocal5 = &pArg1->nB8;
    void* pLocal6 = sub_0000000142D29190(sub_0000000142D29380(pArg5));
    unsigned char nLocal7 = *(unsigned char*)sub_0000000142D29170(sub_0000000142D293A0(pArg5));
    sub_0000000142D38040(pLocal5, nLocal7, pLocal6);
    if (0)
        sub_0000000142D1C5C0(pArg4);
    if (0)
        sub_0000000142D1C5B0(pArg5);
    return pArg1;
}
