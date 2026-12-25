// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142BE8AB0)(void*, void*, void*, void*);
struct Object_142BE8AB0;
struct Object_142BE8AB0
{
    char _unk0x00[0x10];
};

void* sub_00000001414BEEC0(void*, void*);   // 0x00000001414BEEC0
void* sub_00000001414CBE00(void*);   // 0x00000001414CBE00
void* sub_000000014238D8F0(void*);   // 0x000000014238D8F0
void* sub_00000001423C4570(void*);   // 0x00000001423C4570
void* sub_0000000142CC2E50(void*);   // 0x0000000142CC2E50

// 0x0000000142BE8AB0
void sub_0000000142BE8AB0(Object_142BE8AB0* pArg1, Fn_142BE8AB0 pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1;
    sub_00000001414BEEC0(&nLocal1, pArg3);
    Fn_142BE8AB0 pLocal2 = pArg2;
    void* pLocal3 = *(void**)sub_000000014238D8F0(&pArg1[3]);
    void* pLocal4 = sub_0000000142CC2E50(&pArg1[2]);
    void* pLocal5 = sub_00000001423C4570(&pArg1[1]);
    void* pLocal6 = sub_00000001414CBE00(&pArg1[0]);
    pLocal2(pLocal6, pLocal5, pLocal4, pLocal3);
}
