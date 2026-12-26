// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403850F0;
struct Object_144FD5B30_3;
struct Object_145013D20;
struct Object_145328AE0;
struct Object_14532AF70;
struct Object_14532AF70_1;
struct Object_14532AF70_2;
struct Object_14532AF70_3;
struct Object_14532AF70_4;
struct Object_14532AF70_5;
struct Object_14532AF70_6;
struct Object_14532AF70_7;
struct Object_14532AF70_8;
struct Object_14532AF70_9;
struct Object_14532AF70_10;
struct Object_14532AF70_11;
struct Object_14532AF70_12;
struct Object_14532AF70_13;
struct Object_14532AF70_14;
struct Object_14532AF70_15;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1403850F0
{
    Object_1403850F0();   // 0x00000001403850F0
    Object_1403850F0(const Object_1403850F0&);
    void* _unk0x00[5];
};
struct Object_14532AF70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_14532AF70_15* p10;           // 0x10
    char _unk0x18[0xD0];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    char _unk0x108[0x10];
    void* p118;                         // 0x118
    char _unk0x120[0x8];
    void* p128;                         // 0x128
    unsigned char n130;                 // 0x130
    char _unk0x131[0xF];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x17];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0xF];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_14532AF70_1
{
    long long _unk0x00[5];
};
struct Object_14532AF70_2
{
    long long _unk0x00[5];
};
struct Object_14532AF70_3
{
    long long _unk0x00[5];
};
struct Object_14532AF70_4
{
    long long _unk0x00[5];
};
struct Object_14532AF70_5
{
    long long _unk0x00[5];
};
struct Object_14532AF70_6
{
    long long _unk0x00[5];
};
struct Object_14532AF70_7
{
    long long _unk0x00[5];
};
struct Object_14532AF70_8
{
    long long _unk0x00[5];
};
struct Object_14532AF70_9
{
    long long _unk0x00[5];
};
struct Object_14532AF70_10
{
    void* p00;                          // 0x00
};
struct Object_14532AF70_11
{
    long long _unk0x00[5];
};
struct Object_14532AF70_12
{
    long long _unk0x00[5];
};
struct Object_14532AF70_13
{
    unsigned short n00;                 // 0x00
};
struct Object_14532AF70_14
{
    long long _unk0x00[5];
};
struct Object_14532AF70_15
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_14532AF70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Value_1403353E0&, void*, int);
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001493D3CB0[];   // 0x00000001493D3CB0
extern char g_00000001493D3CD0[];   // 0x00000001493D3CD0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* sub_0000000141034B10(void*);   // 0x0000000141034B10
bool sub_0000000142A17030(void*, void*, int);   // 0x0000000142A17030
bool sub_0000000142A2D420();   // 0x0000000142A2D420
void* sub_0000000144FD5B30(Object_144FD5B30_3*);   // 0x0000000144FD5B30
void* sub_0000000144FD6610(void*);   // 0x0000000144FD6610
void* sub_0000000144FD76E0(void*, void*, void*, void*);   // 0x0000000144FD76E0
void* sub_0000000144FD9970(void*);   // 0x0000000144FD9970
void* sub_0000000144FDAD50(void*);   // 0x0000000144FDAD50
void* sub_0000000144FDAEC0(void*, void*, void*, void*, void*);   // 0x0000000144FDAEC0
void* sub_0000000145002B70(void*);   // 0x0000000145002B70
void sub_0000000145008480(void*);   // 0x0000000145008480
void sub_000000014500ACA0(void*);   // 0x000000014500ACA0
void* sub_000000014500B5B0(void**, void*, void*);   // 0x000000014500B5B0
void sub_000000014500F600(void*);   // 0x000000014500F600
void* sub_0000000145013D20(Object_145013D20*, void*);   // 0x0000000145013D20
void* sub_0000000145014DF0(void*);   // 0x0000000145014DF0
void sub_00000001450A92E0(void*, void*, unsigned short, void*);   // 0x00000001450A92E0
void sub_00000001450AC9E0(void*, void*, int, void*);   // 0x00000001450AC9E0
void sub_00000001450C2600(void*, void*, void*, void*);   // 0x00000001450C2600
void* sub_000000014511BA50(void*);   // 0x000000014511BA50
void* sub_0000000145127770(int);   // 0x0000000145127770
void sub_0000000145186520(void*, void*, unsigned short, void*);   // 0x0000000145186520
void* sub_0000000145328AE0(Object_145328AE0*, void*, void*, void*, void*, void*);   // 0x0000000145328AE0
void sub_0000000145328C20(void*, void*);   // 0x0000000145328C20
void* sub_0000000145328FE0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145328FE0
void sub_000000014532A2F0(void*, void*, void*, void*, void*);   // 0x000000014532A2F0
void sub_000000014532AF50(void*);   // 0x000000014532AF50

// 0x000000014532AF70
void* sub_000000014532AF70(Object_14532AF70* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014532AF50(pArg1);
    sub_000000014500ACA0(&pArg1->p08);
    pArg1->p00 = g_00000001493D3CB0;
    pArg1->p08 = g_00000001493D3CD0;
    void* pLocal1 = &pArg1->p10;
    void* pLocal2 = sub_0000000140473CD0(pArg3);
    Object_14532AF70_1 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, (void const*)"IgrSdkInstance", (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_000000014500B5B0((void**)pLocal1, &tLocal3, pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_000000014532A2F0(&pArg1->n130, (void*)"IgrSdk", pArg1->pE8, pArg1->pF8, pArg1->p100);
    void* pLocal5 = &pArg1->n140;
    Object_14532AF70_2 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal7));
    Object_14532AF70_3 tLocal8;
    unsigned char nLocal9;
    String_143E5C680(&tLocal8, (void const*)"Igr.Debug.HttpPort", (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_00000001450A92E0(pLocal5, &tLocal8, 0x1FA2, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal6));
    sub_0000000145008480(&pArg1->n150);
    sub_0000000141034B10(&pArg1->n170);
    pArg1->n188 = 0;
    void* pLocal10 = &pArg1->n190;
    Object_14532AF70_4 tLocal11;
    unsigned char nLocal12;
    String_143E5C680(&tLocal11, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal12));
    Object_14532AF70_5 tLocal13;
    unsigned char nLocal14;
    String_143E5C680(&tLocal13, (void const*)"Scheduler.ProcessOnce.Count", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_00000001450C2600(pLocal10, &tLocal13, 0, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal11));
    void* pLocal15 = &pArg1->n1A0;
    unsigned char nLocal17;
    Object_14532AF70_6 tLocal16;
    String_143E5C680(&tLocal16, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal17));
    unsigned char nLocal19;
    Object_14532AF70_7 tLocal18;
    String_143E5C680(&tLocal18, (void const*)"Scheduler.ProcessOnce.LoopCount", (unsigned long long)Allocator_143E5C680(&nLocal19));
    sub_00000001450C2600(pLocal15, &tLocal18, 0, &tLocal16);
    FreeBuffer(*(Buffer*)(&tLocal18));
    FreeBuffer(*(Buffer*)(&tLocal16));
    void* pLocal20 = &pArg1->n1B0;
    unsigned char nLocal22;
    Object_14532AF70_8 tLocal21;
    String_143E5C680(&tLocal21, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal22));
    Object_14532AF70_9 tLocal23;
    unsigned char nLocal24;
    String_143E5C680(&tLocal23, (void const*)"Scheduler.ProcessOnce.TotalMs", (unsigned long long)Allocator_143E5C680(&nLocal24));
    sub_00000001450AC9E0(pLocal20, &tLocal23, 0, &tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal23));
    FreeBuffer(*(Buffer*)(&tLocal21));
    sub_0000000142A17030(0, 0, 2);
    sub_0000000142A2D420();
    sub_0000000145127770(0);
    void* pLocal25 = &pArg1->n150;
    void* pLocal26 = (void*)0xF161A0E879A82EB2ULL;
    ((Object_14532AF70_10*)sub_0000000145013D20((Object_145013D20*)pLocal25, &pLocal26))->p00 = pArg1;
    void* pLocal27 = sub_0000000144FD9970(&pArg1->p10);
    void* pLocal28 = sub_0000000144FD5B30((Object_144FD5B30_3*)(&pArg1->p10));
    void* pLocal29 = sub_0000000144FDAD50(&pArg1->p10);
    void* pLocal30 = &pArg1->p10;
    void* pLocal31 = sub_0000000144FDAEC0(pLocal30, pArg1->pF0, pArg1->p128, pLocal29, pArg1->p118);
    void* pLocal32 = &pArg1->p10;
    void* pLocal33 = sub_0000000145328FE0(pLocal32, pArg1->p128, pArg1->pF0, pLocal31, pLocal28, pLocal27, pArg1->p118, (void*)"igr");
    void* pLocal34 = sub_0000000144FD6610(&pArg1->p10);
    void* pLocal35 = sub_0000000145328AE0((Object_145328AE0*)pArg1, pLocal33, pArg1, pArg1->pF0, pLocal34, pArg1->p118);
    Object_14532AF70_11 tLocal36;
    InlineString16(&tLocal36);
    unsigned char nLocal37;
    ((Interface_14532AF70*)pArg1->pE8)->vf4({ (void const*)"DisableDebugPort", (unsigned long long)Allocator_143E5C680(&nLocal37) }, &tLocal36, 0);
    if (sub_00000001403975D0(&tLocal36) || (!sub_00000001403BD260(&tLocal36, (void*)"1") && !sub_00000001403BD260(&tLocal36, (void*)"true") && !sub_00000001403BD260(&tLocal36, (void*)"yes")))
    {
        void* pLocal38 = &pArg1->p10;
        void* pLocal39 = sub_0000000145014DF0(&pArg1->n130);
        void* pLocal40 = pArg1->p128;
        void* pLocal41 = pArg1->pF0;
        void* pLocal42 = sub_0000000144FD76E0(pLocal38, pLocal41, pLocal40, pLocal39);
        Object_14532AF70_12 tLocal44;
        void* pLocal43 = sub_0000000145002B70(&tLocal44);
        unsigned short nLocal45 = ((Object_14532AF70_13*)sub_000000014511BA50(&pArg1->n140))->n00;
        unsigned char nLocal47;
        Object_14532AF70_14 tLocal46;
        String_143E5C680(&tLocal46, (void const*)"0.0.0.0", (unsigned long long)Allocator_143E5C680(&nLocal47));
        sub_0000000145186520(pLocal42, &tLocal46, nLocal45, pLocal43);
        FreeBuffer(*(Buffer*)(&tLocal46));
        sub_000000014500F600(&tLocal44);
    }
    void* pLocal48 = &pArg1->p10;
    sub_0000000145328C20(pLocal48, pLocal33);
    void* pLocal49 = &pArg1->p10;
    ((void (*)(void*, Object_1403850F0))pArg1->p10->p08)(pLocal49, Object_1403850F0());
    FreeBuffer(*(Buffer*)(&tLocal36));
    return pArg1;
}
