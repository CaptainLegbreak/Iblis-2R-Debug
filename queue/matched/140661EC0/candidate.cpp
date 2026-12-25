// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_1403D4670;
struct Object_140661EC0;
struct Object_140661EC0_1;
struct sub_0000000149E89758_Static;
struct Object_140661EC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140661EC0
{
    void* _unk0x00[5];
};
struct sub_0000000149E89758_Static
{
    sub_0000000149E89758_Static();   // 0x0000000140675800
    ~sub_0000000149E89758_Static();   // 0x0000000140679110
    void* _unk0x00[5];
};
struct D2DrlgActStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149E89750;   // 0x0000000149E89750
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140669A00(void*, unsigned char);   // 0x0000000140669A00
bool sub_000000014067A2B0(void*, void*);   // 0x000000014067A2B0
void* sub_000000014067B180(void*);   // 0x000000014067B180
void* sub_000000014067B430(void*);   // 0x000000014067B430
void* sub_00000001406899F0(void*, void*);   // 0x00000001406899F0
void sub_0000000140689C90(void*);   // 0x0000000140689C90
void* sub_000000014068ACE0(void*, void*);   // 0x000000014068ACE0
void* sub_000000014068C030(void*);   // 0x000000014068C030
void sub_00000001406BDF30(void*);   // 0x00000001406BDF30
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40

// 0x0000000140661EC0
void sub_0000000140661EC0()
{
    static sub_0000000149E89758_Static s_t149E89758;
    if (!gpGlobal_007A0634)
        return;
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Refresh", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)) || !sub_000000014068C030(&s_t149E89758) || g_0000000149E89750 != gpGlobal_007A0634->n20)
    {
        g_0000000149E89750 = gpGlobal_007A0634->n20;
        sub_0000000140689C90(&s_t149E89758);
        Object_140661EC0 tLocal2;
        Object_140661EC0* pLocal3 = &tLocal2;
        Object_140661EC0_1 tLocal4 = {};
        sub_00000001406BDF30(sub_0000000140669A00(pLocal3, tLocal4.n00));
    }
    sub_0000000149E89758_Static* pLocal5 = &s_t149E89758;
    void* pLocal6;
    sub_00000001406899F0(pLocal5, &pLocal6);
    void* pLocal7;
    sub_000000014068ACE0(pLocal5, &pLocal7);
    for (; sub_000000014067A2B0(&pLocal6, &pLocal7); sub_000000014067B430(&pLocal6))
    {
        void* pLocal8 = *(void**)sub_000000014067B180(&pLocal6);
        sub_000000014294E2D0((void*)"%s", pLocal8);
    }
}
