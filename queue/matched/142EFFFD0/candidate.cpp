// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFFFD0;
struct Object_142EFFFD0_1;
struct Object_142EFFFD0_2;
struct Object_142EFFFD0_3;
struct Object_142EFFFD0_4;
struct Object_142F00970;
struct Object_142F00970_2;
struct Object_142EFFFD0_4
{
    void* _unk0x00[2];
};
struct Object_142EFFFD0_3
{
    void* _unk0x00[2];
};
struct Object_142EFFFD0_2
{
    void* _unk0x00[2];
};
struct Object_142EFFFD0_1
{
    void* _unk0x00[2];
};
struct Object_142EFFFD0
{
    char _unk0x00[0x10];
};
struct Object_142F00970
{
    void sub_0000000142F00970(Object_142F00970_2*);   // 0x0000000142F00970
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void sub_0000000142F00920(void*, void*);   // 0x0000000142F00920
bool sub_0000000142F01700(void*, void*);   // 0x0000000142F01700
void* sub_0000000142F01750(void*);   // 0x0000000142F01750
void* sub_0000000142F01780(void*);   // 0x0000000142F01780
void* sub_0000000142F01FD0(void*, void*);   // 0x0000000142F01FD0
void* sub_0000000142F02010(void*, void*);   // 0x0000000142F02010

// 0x0000000142EFFFD0
void sub_0000000142EFFFD0(Object_142F00970* pArg1)
{
    if (pArg1->p00)
    {
        sub_0000000142F00920(pArg1, pArg1->p00);
        pArg1->p00 = nullptr;
    }
    Object_142EFFFD0* pLocal1 = (Object_142EFFFD0*)(&pArg1->n28);
    Object_142EFFFD0* pLocal2 = pLocal1;
    for (Object_142EFFFD0* pLocal3 = pLocal1 + 3; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142EFFFD0* pLocal4 = pLocal2;
        Object_142EFFFD0* pLocal5 = pLocal4;
        Object_142EFFFD0_1 tLocal6;
        sub_0000000142F01FD0(pLocal5, &tLocal6);
        Object_142EFFFD0_2 tLocal7;
        sub_0000000142F02010(pLocal5, &tLocal7);
        for (; sub_0000000142F01700(&tLocal6, &tLocal7); sub_0000000142F01780(&tLocal6))
        {
            Object_142F00970_2* pLocal8 = (Object_142F00970_2*)sub_0000000142F01750(&tLocal6);
            pArg1->sub_0000000142F00970(pLocal8);
        }
    }
    void* pLocal9 = &pArg1->n10;
    Object_142EFFFD0_3 tLocal10;
    sub_0000000142F01FD0(pLocal9, &tLocal10);
    Object_142EFFFD0_4 tLocal11;
    sub_0000000142F02010(pLocal9, &tLocal11);
    for (; sub_0000000142F01700(&tLocal10, &tLocal11); sub_0000000142F01780(&tLocal10))
    {
        Object_142F00970_2* pLocal12 = (Object_142F00970_2*)sub_0000000142F01750(&tLocal10);
        pArg1->sub_0000000142F00970(pLocal12);
    }
    pArg1->n20 = 0;
}
