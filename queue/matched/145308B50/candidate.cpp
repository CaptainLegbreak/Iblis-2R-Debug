// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145308B50)(void*, void*, void*, void*);
struct Object_145308B50;
struct Object_145308B50_1;
struct Object_145308B50_2;
struct Object_145308B50_3;
struct Object_145308B50_4;
struct Object_145308B50_5;
struct Object_145308B50_5
{
    void* _unk0x00[2];
};
struct Object_145308B50_4
{
    void* _unk0x00[2];
};
struct Object_145308B50_3
{
    void* _unk0x00[7];
};
struct Object_145308B50_2
{
    void* _unk0x00[2];
};
struct Object_145308B50_1
{
    char _unk0x00[0x8];
    Fn_145308B50 p08;                       // 0x08
};
struct Object_145308B50
{
    void* _unk0x00[2];
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145161B30(void*, void*, void*);   // 0x0000000145161B30
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_000000014530A1D0(void*, void*, void*);   // 0x000000014530A1D0
void* sub_000000014530A3E0(void*, void*);   // 0x000000014530A3E0
void* sub_000000014530A480(void*, void*, void*);   // 0x000000014530A480
void* sub_000000014530A590(void*, void*, void*);   // 0x000000014530A590
void sub_000000014530AA30(void*);   // 0x000000014530AA30
void sub_000000014530AA70(void*);   // 0x000000014530AA70

// 0x0000000145308B50
void* sub_0000000145308B50(void* pArg1, unsigned char nArg2, Object_145308B50_1** pArg3, void* pArg4, void* pArg5)
{
    Object_145308B50 tLocal1;
    sub_000000014530A590(&tLocal1, &nArg2, pArg5);
    sub_000000014530A3E0(pArg5, &tLocal1);
    Fn_145308B50 pLocal2 = (*pArg3)->p08;
    Object_145308B50_2 tLocal3;
    Object_145308B50_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000145161B30(pLocal4, pArg5, nullptr);
    Object_145308B50_3 tLocal6;
    Object_145308B50_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000145157200(pLocal7, pArg4);
    Object_145308B50_4 tLocal9;
    pLocal2(pArg3, &tLocal9, pLocal8, pLocal5);
    Object_145308B50_5 tLocal10;
    sub_000000014530A1D0(pArg1, sub_000000014530A480(&tLocal10, &tLocal9, &tLocal1), nullptr);
    sub_000000014530AA30(&tLocal10);
    sub_000000014517B5E0(&tLocal9);
    sub_000000014530AA70(&tLocal1);
    return pArg1;
}
