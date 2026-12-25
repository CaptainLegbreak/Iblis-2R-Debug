// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140715350;
struct Object_14090B9C0;
struct Object_140715350
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_0000000140715020(void*, void*, int, int, int, int, int);   // 0x0000000140715020
void* sub_000000014090B9C0(Object_14090B9C0*);   // 0x000000014090B9C0
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140715350
void sub_0000000140715350(Object_140715350* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3 + 5;
    sub_00000001409D1500(&nLocal1, &nLocal2);
    nLocal2 += 40;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 226), 0));
    nLocal1 += pArg1->n4C;
    nLocal2 += pArg1->n50;
    void* pLocal3 = sub_000000014090B9C0((Object_14090B9C0*)gpGlobal_007A0634);
    if (pLocal3)
        sub_0000000140715020(pArg1, pLocal3, 1, nLocal1, nLocal2, nArg2, nArg3);
}
