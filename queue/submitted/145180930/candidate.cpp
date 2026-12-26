// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1450BC890;
struct Object_1450BD050;
struct Object_14511D670;
struct Object_145127C30;
struct Object_145127CD0;
struct Object_145180930;
struct Object_145180930_1;
struct Object_145180930_2;
struct Object_145180930_3;
struct Object_145180930_4;
struct Object_145180930_5;
struct Object_145180930_6;
struct Object_145180930_7;
struct Object_145180930_8;
struct Object_145180930_9;
struct Object_145180930_10;
struct Object_145180930_11;
struct Object_145180930_12;
struct Object_145180930_13;
struct Object_145180930_14;
struct Object_145180930
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
};
struct Object_145180930_1
{
    long long _unk0x00[5];
};
struct Object_145180930_2
{
    long long _unk0x00[5];
};
struct Object_145180930_3
{
    long long _unk0x00[5];
};
struct Object_145180930_4
{
    long long _unk0x00[5];
};
struct Object_145180930_5
{
    long long _unk0x00[5];
};
struct Object_145180930_6
{
    long long _unk0x00[5];
};
struct Object_145180930_7
{
    long long _unk0x00[5];
};
struct Object_145180930_8
{
    long long _unk0x00[5];
};
struct alignas(8) Object_145180930_9
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[4];
};
struct Object_145180930_10
{
    long long _unk0x00[5];
};
struct Object_145180930_11
{
    long long _unk0x00[5];
};
struct Object_145180930_12
{
    void* _unk0x00[5];
};
struct Object_145180930_13
{
    long long _unk0x00[5];
};
struct Object_145180930_14
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149394057[];   // 0x0000000149394057
extern char g_000000014939405E[];   // 0x000000014939405E
extern char g_000000014939405F[];   // 0x000000014939405F
extern char g_0000000149394071[];   // 0x0000000149394071
extern char g_0000000149394072[];   // 0x0000000149394072
extern char g_0000000149394073[];   // 0x0000000149394073
extern char g_0000000149394360[];   // 0x0000000149394360
extern char g_0000000149394370[];   // 0x0000000149394370
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
extern "C" int _CrtSetDbgFlag(int);
void* sub_00000001450BC890(Object_1450BC890*, void*, void*, void*);   // 0x00000001450BC890
void* sub_00000001450BD050(Object_1450BD050*, void*, void*, void*);   // 0x00000001450BD050
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void* sub_000000014511D670(Object_14511D670*);   // 0x000000014511D670
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145127C30(Object_145127C30*, void*, void*);   // 0x0000000145127C30
void sub_0000000145127CD0(Object_145127CD0*);   // 0x0000000145127CD0
void* sub_0000000145181C20(void*, void*);   // 0x0000000145181C20
void* sub_0000000145181E50(void*, void*, void*, void*);   // 0x0000000145181E50
void sub_0000000145182160(void*);   // 0x0000000145182160
void* sub_0000000145182210(void*);   // 0x0000000145182210
void sub_0000000145182250(void*);   // 0x0000000145182250
void sub_00000001451822B0(void*);   // 0x00000001451822B0
void sub_00000001451822F0(void*);   // 0x00000001451822F0
void sub_0000000145182350(void*, void*);   // 0x0000000145182350
void sub_00000001451823B0(void*, void*);   // 0x00000001451823B0
void* sub_00000001451837C0(void*, unsigned char);   // 0x00000001451837C0

// 0x0000000145180930
void* sub_0000000145180930(Object_145180930* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145182250(pArg1);
    void* pLocal1 = &pArg1->p08;
    unsigned char nLocal3;
    Object_145180930_1 tLocal2;
    String_143E5C680(&tLocal2, (void const*)"Debug", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000145127C30((Object_145127C30*)pLocal1, pArg2, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    pArg1->p00 = g_0000000149394360;
    pArg1->p08 = g_0000000149394370;
    pArg1->p40 = pArg2;
    void* pLocal4 = &pArg1->n48;
    D2Value1414FAA90Strc(pLocal4, pArg3);
    void* pLocal5 = &pArg1->n70;
    unsigned char nLocal7;
    Object_145180930_2 tLocal6;
    String_143E5C680(&tLocal6, g_0000000149394057, (unsigned long long)Allocator_143E5C680(&nLocal7));
    unsigned char nLocal9;
    Object_145180930_3 tLocal8;
    String_143E5C680(&tLocal8, (void const*)"Debug.Console", (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_00000001450C2CE0(pLocal5, &tLocal8, 0, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal6));
    void* pLocal10 = &pArg1->n80;
    unsigned char nLocal12;
    Object_145180930_4 tLocal11;
    String_143E5C680(&tLocal11, g_000000014939405E, (unsigned long long)Allocator_143E5C680(&nLocal12));
    unsigned char nLocal14;
    Object_145180930_5 tLocal13;
    String_143E5C680(&tLocal13, (void const*)"Debug.ConsolePrefix", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_00000001450C2CE0(pLocal10, &tLocal13, 0, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal11));
    void* pLocal15 = &pArg1->n90;
    Object_145180930_6 tLocal16;
    unsigned char nLocal17;
    String_143E5C680(&tLocal16, g_000000014939405F, (unsigned long long)Allocator_143E5C680(&nLocal17));
    unsigned char nLocal19;
    Object_145180930_7 tLocal18;
    String_143E5C680(&tLocal18, (void const*)"Debug.LogOutput", (unsigned long long)Allocator_143E5C680(&nLocal19));
    sub_00000001450C2CE0(pLocal15, &tLocal18, 1, &tLocal16);
    FreeBuffer(*(Buffer*)(&tLocal18));
    FreeBuffer(*(Buffer*)(&tLocal16));
    void* pLocal20 = &pArg1->nA0;
    Object_145180930_8 tLocal21;
    unsigned char nLocal22;
    String_143E5C680(&tLocal21, g_0000000149394071, (unsigned long long)Allocator_143E5C680(&nLocal22));
    Object_145180930_9 tLocal24;
    void* pLocal23 = &tLocal24.n20;
    unsigned char nLocal26;
    void* pLocal25 = String_143E5C680(pLocal23, g_0000000149394072, (unsigned long long)Allocator_143E5C680(&nLocal26));
    unsigned char nLocal28;
    Object_145180930_10 tLocal27;
    String_143E5C680(&tLocal27, (void const*)"Debug.File", (unsigned long long)Allocator_143E5C680(&nLocal28));
    sub_00000001450BC890((Object_1450BC890*)pLocal20, &tLocal27, pLocal25, &tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal27));
    FreeBuffer(*(Buffer*)(&tLocal21));
    void* pLocal29 = &pArg1->nB0;
    unsigned char nLocal31;
    Object_145180930_11 tLocal30;
    String_143E5C680(&tLocal30, g_0000000149394073, (unsigned long long)Allocator_143E5C680(&nLocal31));
    Object_145180930_12 tLocal33;
    void* pLocal32 = &tLocal33;
    void* pLocal34 = sub_00000001451837C0(pLocal32, 0);
    Object_145180930_13 tLocal35;
    unsigned char nLocal36;
    String_143E5C680(&tLocal35, (void const*)"Debug.HostName", (unsigned long long)Allocator_143E5C680(&nLocal36));
    sub_00000001450BD050((Object_1450BD050*)pLocal29, &tLocal35, pLocal34, &tLocal30);
    FreeBuffer(*(Buffer*)(&tLocal35));
    FreeBuffer(*(Buffer*)(&tLocal30));
    sub_0000000145182160(&pArg1->nC0);
    sub_0000000145182210(&pArg1->nD0);
    pArg1->nE0 = 0;
    _CrtSetDbgFlag(1);
    if (((Object_145180930_14*)sub_000000014511DF30(&pArg1->n70))->n00)
    {
        sub_0000000145182350(&pArg1->nC0, sub_0000000145181C20(&tLocal24, pArg2));
        sub_00000001451822B0(&tLocal24);
    }
    if (!sub_00000001403975D0(sub_000000014511D670((Object_14511D670*)(&pArg1->nA0))))
    {
        sub_00000001451823B0(&pArg1->nD0, sub_0000000145181E50(&tLocal24.n10, pArg2, pArg3, sub_000000014511D670((Object_14511D670*)(&pArg1->nA0))));
        sub_00000001451822F0(&tLocal24.n10);
    }
    sub_0000000145127CD0((Object_145127CD0*)(&pArg1->p08));
    return pArg1;
}
