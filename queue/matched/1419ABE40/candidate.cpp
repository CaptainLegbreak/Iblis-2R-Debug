// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_1419ABE40;
struct Object_1419ABE40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140590EC0
{
    void* _unk0x00[2];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_00000001419AA5B0(void*, void*);   // 0x00000001419AA5B0
void sub_00000001419B49C0(void*);   // 0x00000001419B49C0
void sub_00000001419BAA00(void*, void*);   // 0x00000001419BAA00
void* sub_00000001419BED90(void*);   // 0x00000001419BED90
void* sub_00000001419C2BE0(void*, void*, void*, void*);   // 0x00000001419C2BE0

// 0x00000001419ABE40
void sub_00000001419ABE40(Object_1419ABE40* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    sub_00000001419AA5B0(&nLocal1, sub_00000001419BED90(pArg1));
    void* pLocal2 = &nLocal1;
    Object_1419ABE40* pLocal3 = pArg1;
    Object_140590EC0 tLocal4;
    sub_0000000140590760(&tLocal4, pLocal2, pLocal3);
    if (pArg2)
    {
        sub_00000001419BAA00(pArg1, pArg2);
        Object_1419ABE40* pLocal5 = pArg1;
        pLocal3->p10 = sub_00000001419C2BE0(pArg1, pLocal3->p08, pArg2, pArg3);
        pLocal5 = nullptr;
        sub_00000001419B49C0(&pLocal5);
    }
    sub_0000000140592340((void**)(&tLocal4));
    sub_0000000140590EC0(&tLocal4);
}
