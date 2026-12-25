// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A21F0;
struct Object_141274270;
struct Object_141274270_1;
struct Object_141274270_2;
struct Object_141274270_2
{
    void* _unk0x00[2];
};
struct Object_141274270_1
{
    void* _unk0x00[2];
};
struct Object_141274270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void** p18;                             // 0x18
};

void sub_00000001411A21F0(Object_1411A21F0**, void*, void*, void*);   // 0x00000001411A21F0
void* sub_000000014124D3B0(void*);   // 0x000000014124D3B0
void* sub_000000014124DC60(void*);   // 0x000000014124DC60
void* sub_000000014124DF60(void*);   // 0x000000014124DF60
void* sub_000000014124E0A0(void*);   // 0x000000014124E0A0
void* sub_00000001412658D0(void*);   // 0x00000001412658D0
void* sub_0000000141265930(void*);   // 0x0000000141265930
void sub_0000000141274960(void*, void*, void*, unsigned char);   // 0x0000000141274960
void* sub_000000014129E8F0(void*, void*);   // 0x000000014129E8F0
void* sub_00000001412A0A00(void**, void*, void*);   // 0x00000001412A0A00

// 0x0000000141274270
void sub_0000000141274270(Object_141274270* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = *(void**)sub_000000014124D3B0(&pArg1->n00);
    unsigned char nLocal2 = *(unsigned char*)sub_00000001412658D0(&nArg3);
    unsigned char nLocal3 = nLocal2;
    Object_141274270_1 tLocal4;
    Object_141274270_2 tLocal5;
    tLocal5 = *(Object_141274270_2*)sub_00000001412A0A00((void**)(&tLocal4), pArg1, sub_0000000141265930(&nArg2));
    Object_141274270_2 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = *pArg1->p18;
    Object_141274270_2 tLocal8;
    tLocal8 = tLocal6;
    sub_0000000141274960(pLocal1, pLocal7, &tLocal8, nLocal3);
    void* pLocal9;
    void* pLocal10 = sub_000000014129E8F0(&pLocal9, pArg1);
    void* pLocal11 = *(void**)sub_000000014124DC60(&pArg1->n00);
    void* pLocal12 = *(void**)sub_000000014124DF60(&pArg1->n00);
    void* pLocal13 = *(void**)sub_000000014124E0A0(&pArg1->n00);
    sub_00000001411A21F0((Object_1411A21F0**)pLocal10, pLocal13, pLocal12, pLocal11);
}
