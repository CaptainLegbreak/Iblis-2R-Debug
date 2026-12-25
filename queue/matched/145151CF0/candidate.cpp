// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1403B7FE0_1;
struct Object_140A26150;
struct Object_145151CF0;
struct Object_145151CF0_1;
struct Object_145151CF0_2;
struct Object_14515C000;
struct Object_145151CF0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
};
struct Object_145151CF0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_145151CF0
{
    char _unk0x00[0x38];
    Object_145151CF0_1* p38;                // 0x38
    char _unk0x40[0xA0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xFF];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                     // 0x218
};
struct Object_14515C000
{
    void* _unk0x00[14];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145127BA0(void*);   // 0x0000000145127BA0
bool sub_0000000145151F50(void*, void*, int);   // 0x0000000145151F50
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_000000014515C000(Object_14515C000*, LootFilterString*);   // 0x000000014515C000
void* sub_000000014515DC00(void*, void*);   // 0x000000014515DC00
void sub_000000014515DD60(void*, int);   // 0x000000014515DD60
void* sub_000000014515DE50(void*, void*);   // 0x000000014515DE50
void* sub_000000014515E1D0(void*, void*);   // 0x000000014515E1D0
void* sub_0000000145861C80(void*);   // 0x0000000145861C80
void sub_0000000145861CE0(void*);   // 0x0000000145861CE0

// 0x0000000145151CF0
void sub_0000000145151CF0(Object_145151CF0* pArg1, Object_145151CF0_2* pArg2)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nE0) || !pArg1->p38->Slot3() || !sub_00000001451583A0(&pArg1->n1E0))
        return;
    if (pArg2->n08 < 4)
        return;
    if (sub_00000001403BD260(&pArg2->n10, (void*)"CurlManager"))
        return;
    Object_14515C000 tLocal1;
    sub_0000000145861C80(&tLocal1);
    sub_000000014515E1D0(&tLocal1, sub_0000000145127BA0(pArg2->p00));
    int nLocal2 = pArg2->n60;
    void* pLocal3 = sub_000000014033DC20(&pArg2->n38);
    Buffer tLocal4;
    sub_000000014515DC00(&tLocal1, sub_000000014376CC50(&tLocal4, (void*)"%s(%d)", pLocal3, nLocal2));
    FreeBuffer(tLocal4);
    Object_140A26150* pLocal5 = (Object_140A26150*)(&pArg2->n68);
    Buffer tLocal6;
    sub_000000014515DE50(&tLocal1, sub_0000000140A26150(pLocal5, &tLocal6));
    FreeBuffer(tLocal6);
    sub_000000014515DD60(&tLocal1, pArg2->n08);
    Object_1403B7FE0_1* pLocal7 = (Object_1403B7FE0_1*)(&pArg1->n218);
    LootFilterString* pLocal8 = (LootFilterString*)sub_00000001403B7FC0(pLocal7);
    for (LootFilterString* pLocal9 = (LootFilterString*)sub_00000001403B7FE0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        LootFilterString* pLocal10 = pLocal8;
        sub_000000014515C000(&tLocal1, pLocal10);
    }
    void* pLocal11 = (char*)pArg1 - 8;
    sub_0000000145151F50(pLocal11, &tLocal1, 6 - pArg2->n08);
    sub_0000000145861CE0(&tLocal1);
}
