// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143194260;
struct Object_143194260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_000000014318FFD0(void*);   // 0x000000014318FFD0
void* sub_000000014318FFE0(void*);   // 0x000000014318FFE0
void* sub_0000000143190020(void*);   // 0x0000000143190020
void* sub_0000000143190030(void*);   // 0x0000000143190030
void sub_0000000143192A00(void*, void*, void*, void*, void*, void*);   // 0x0000000143192A00
void* sub_00000001431948F0(void*);   // 0x00000001431948F0

// 0x0000000143194260
void sub_0000000143194260(Object_143194260* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001431948F0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140352190(pArg6);
    void* pLocal3 = sub_0000000143190030(pArg5);
    void* pLocal4 = sub_0000000143190020(pArg4);
    void* pLocal5 = sub_000000014318FFE0(pArg3);
    void* pLocal6 = sub_000000014318FFD0(pArg2);
    sub_0000000143192A00(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
}
