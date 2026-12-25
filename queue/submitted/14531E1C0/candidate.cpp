// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14531E1C0;
struct Object_14531E1C0_1;
struct Object_14531E1C0_2;
struct Object_14531E1C0_2
{
    char _unk0x00[0x28];
};
struct Object_14531E1C0_1
{
    void* _unk0x00[10];
};
struct Object_14531E1C0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    char _unk0x92[0xE];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
void* sub_0000000145322740(void*, void*);   // 0x0000000145322740
void* sub_0000000145322BF0(void*);   // 0x0000000145322BF0
void sub_00000001453232F0(void*);   // 0x00000001453232F0
void* sub_00000001453235F0(void*);   // 0x00000001453235F0
void sub_0000000145325A50(void*, void*);   // 0x0000000145325A50
void* sub_0000000145326260(void*, void*);   // 0x0000000145326260
void* sub_00000001453263D0(void*, void*, void*);   // 0x00000001453263D0
void sub_0000000145642250(void*, void*, void*);   // 0x0000000145642250

// 0x000000014531E1C0
unsigned char sub_000000014531E1C0(Object_14531E1C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->n90)
    {
        unsigned char nLocal1 = 0;
        sub_0000000145157E50(pArg2);
        return nLocal1;
    }
    if (!pArg1->n90 && !pArg1->n91)
    {
        if (0 != 1)
            Trap();
        unsigned char nLocal2 = 0;
        sub_0000000145157E50(pArg2);
        return nLocal2;
    }
    Object_14531E1C0_1 tLocal3;
    sub_0000000145322BF0(&tLocal3);
    Buffer tLocal4;
    sub_000000014515EF10(pArg2, &tLocal4);
    sub_0000000145326260(&tLocal3, &tLocal4);
    FreeBuffer(tLocal4);
    sub_00000001453263D0(&tLocal3, pArg3, pArg4);
    if (!pArg1->n90)
    {
        void* pLocal5 = &pArg1->n78;
        sub_0000000145325A50(pLocal5, &tLocal3);
    }
    else
    {
        void* pLocal6 = sub_00000001453235F0(&pArg1->nA0);
        Object_14531E1C0_2 tLocal7;
        sub_0000000145322740(&tLocal7, nullptr);
        sub_0000000145642250(pLocal6, &tLocal3, &tLocal7);
        sub_0000000143E010C0(&tLocal7);
    }
    unsigned char nLocal8 = 1;
    sub_00000001453232F0(&tLocal3);
    sub_0000000145157E50(pArg2);
    return nLocal8;
}
