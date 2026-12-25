// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145186D60;
struct Object_145186E10;
struct Object_145186F00_1;
struct Object_145187F00_1;
struct Object_1451A4C90_4;
struct Object_14500A380;
struct Object_14500A380_1;
struct Object_14500A380_2;
struct Object_14500A380_3;
struct Object_14500A380_4;
struct Object_14500A380_5;
struct Object_14500A380_6;
struct Object_14500A380_7;
struct Object_14500A380_8;
struct Object_14500A380_9;
struct Object_14500A380_10;
struct Object_14500A380_11;
struct Object_14500A380_12;
struct Object_14500A380_13;
struct Object_14500A380_14;
struct Object_14500A380_15;
struct Object_14500A380_16;
struct Object_14500A380_17;
struct Object_14500A380_18;
struct Object_14500A380_19;
struct Object_14500A380_20;
struct Object_14500A380_21;
struct Object_14500A380_22;
struct Object_14500A380_23;
struct Object_14500A380_24;
struct Object_14500A380_25;
struct Object_14500A380
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_14500A380_1
{
    void* _unk0x00[3];
};
struct Object_14500A380_2
{
    long long _unk0x00[5];
};
struct Object_14500A380_3
{
    long long _unk0x00[5];
};
struct Object_14500A380_4
{
    void* _unk0x00[3];
};
struct Object_14500A380_5
{
    long long _unk0x00[5];
};
struct Object_14500A380_6
{
    long long _unk0x00[5];
};
struct Object_14500A380_7
{
    void* _unk0x00[3];
};
struct Object_14500A380_8
{
    long long _unk0x00[5];
};
struct Object_14500A380_9
{
    long long _unk0x00[5];
};
struct Object_14500A380_10
{
    void* _unk0x00[3];
};
struct Object_14500A380_11
{
    long long _unk0x00[5];
};
struct Object_14500A380_12
{
    long long _unk0x00[5];
};
struct Object_14500A380_13
{
    void* _unk0x00[3];
};
struct Object_14500A380_14
{
    long long _unk0x00[5];
};
struct Object_14500A380_15
{
    long long _unk0x00[5];
};
struct Object_14500A380_16
{
    void* _unk0x00[3];
};
struct Object_14500A380_17
{
    long long _unk0x00[5];
};
struct Object_14500A380_18
{
    long long _unk0x00[5];
};
struct Object_14500A380_19
{
    void* _unk0x00[3];
};
struct Object_14500A380_20
{
    long long _unk0x00[5];
};
struct Object_14500A380_21
{
    long long _unk0x00[5];
};
struct Object_14500A380_22
{
    long long _unk0x00[5];
};
struct Object_14500A380_23
{
    void* _unk0x00[3];
};
struct Object_14500A380_24
{
    long long _unk0x00[5];
};
struct Object_14500A380_25
{
    long long _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000149379C8C[];   // 0x0000000149379C8C
extern char g_0000000149379C8D[];   // 0x0000000149379C8D
extern char g_0000000149379D0F[];   // 0x0000000149379D0F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144FCA270(void*, void*);   // 0x0000000144FCA270
void sub_0000000144FCA380(void*, void*);   // 0x0000000144FCA380
void* sub_0000000144FF1780(void*, void*, void*, void*, void*);   // 0x0000000144FF1780
void* sub_0000000144FF1830(void*, void*, void*, void*, void*, void*);   // 0x0000000144FF1830
void sub_000000014500F570(void*);   // 0x000000014500F570
void sub_000000014500F5D0(void*);   // 0x000000014500F5D0
void* sub_0000000145185CF0(Object_145187F00_1*, void*, void*);   // 0x0000000145185CF0
int sub_0000000145186D60(Object_145186D60*, void*, void*);   // 0x0000000145186D60
int sub_0000000145186E10(Object_145186E10*, void*, void*);   // 0x0000000145186E10
void sub_0000000145186F00(Object_145186F00_1*, void*, void*, void*);   // 0x0000000145186F00
void sub_00000001451A2F50(void*, void*, void*);   // 0x00000001451A2F50
void sub_00000001451A3140(void*, void*, void*);   // 0x00000001451A3140
void sub_00000001451A3650(void*, void*, void*);   // 0x00000001451A3650
void sub_00000001451A3DD0(void*, void*, void*);   // 0x00000001451A3DD0
void sub_00000001451A3FE0(void*, void*, void*);   // 0x00000001451A3FE0
void sub_00000001451A4190(void*, void*, void*);   // 0x00000001451A4190
void sub_00000001451A4740(void*, void*, void*);   // 0x00000001451A4740
void sub_00000001451A4C90(Object_1451A4C90_4*, int, unsigned char, void*);   // 0x00000001451A4C90

// 0x000000014500A380
void* sub_000000014500A380(Object_14500A380* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145185CF0((Object_145187F00_1*)pArg1, pArg2, pArg3);
    pArg1->p1E8 = pArg4;
    Object_14500A380_1 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_00000001451A2F50;
    Object_14500A380_2 tLocal5;
    sub_0000000144FCA270(&tLocal5, sub_0000000144FF1780(pLocal1, &pLocal4, &pLocal3, g_0000000149379C8C, g_0000000149379C8D));
    Object_14500A380_3 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal7));
    sub_0000000145186D60((Object_145186D60*)pArg1, &tLocal6, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal6));
    sub_000000014500F570(&tLocal5);
    Object_14500A380_4 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = pArg1;
    void* pLocal11 = (void*)sub_00000001451A3140;
    Object_14500A380_5 tLocal12;
    sub_0000000144FCA270(&tLocal12, sub_0000000144FF1780(pLocal8, &pLocal11, &pLocal10, g_0000000149379C8C, g_0000000149379C8D));
    Object_14500A380_6 tLocal13;
    unsigned char nLocal14;
    String_143E5C680(&tLocal13, (void const*)"query", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_0000000145186D60((Object_145186D60*)pArg1, &tLocal13, &tLocal12);
    FreeBuffer(*(Buffer*)(&tLocal13));
    sub_000000014500F570(&tLocal12);
    Object_14500A380_7 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = pArg1;
    void* pLocal18 = (void*)sub_00000001451A3650;
    Object_14500A380_8 tLocal19;
    sub_0000000144FCA270(&tLocal19, sub_0000000144FF1780(pLocal15, &pLocal18, &pLocal17, g_0000000149379C8C, g_0000000149379C8D));
    unsigned char nLocal21;
    Object_14500A380_9 tLocal20;
    String_143E5C680(&tLocal20, (void const*)"data", (unsigned long long)Allocator_143E5C680(&nLocal21));
    sub_0000000145186D60((Object_145186D60*)pArg1, &tLocal20, &tLocal19);
    FreeBuffer(*(Buffer*)(&tLocal20));
    sub_000000014500F570(&tLocal19);
    Object_14500A380_10 tLocal23;
    void* pLocal22 = &tLocal23;
    void* pLocal24 = pArg1;
    void* pLocal25 = (void*)sub_00000001451A3DD0;
    Object_14500A380_11 tLocal26;
    sub_0000000144FCA270(&tLocal26, sub_0000000144FF1780(pLocal22, &pLocal25, &pLocal24, g_0000000149379C8C, g_0000000149379C8D));
    Object_14500A380_12 tLocal27;
    unsigned char nLocal28;
    String_143E5C680(&tLocal27, (void const*)"journal", (unsigned long long)Allocator_143E5C680(&nLocal28));
    sub_0000000145186D60((Object_145186D60*)pArg1, &tLocal27, &tLocal26);
    FreeBuffer(*(Buffer*)(&tLocal27));
    sub_000000014500F570(&tLocal26);
    Object_14500A380_13 tLocal30;
    void* pLocal29 = &tLocal30;
    void* pLocal31 = pArg1;
    void* pLocal32 = (void*)sub_00000001451A3FE0;
    Object_14500A380_14 tLocal33;
    sub_0000000144FCA270(&tLocal33, sub_0000000144FF1780(pLocal29, &pLocal32, &pLocal31, g_0000000149379C8C, g_0000000149379C8D));
    Object_14500A380_15 tLocal34;
    unsigned char nLocal35;
    String_143E5C680(&tLocal34, (void const*)"condition", (unsigned long long)Allocator_143E5C680(&nLocal35));
    sub_0000000145186D60((Object_145186D60*)pArg1, &tLocal34, &tLocal33);
    FreeBuffer(*(Buffer*)(&tLocal34));
    sub_000000014500F570(&tLocal33);
    Object_14500A380_16 tLocal37;
    void* pLocal36 = &tLocal37;
    void* pLocal38 = pArg1;
    void* pLocal39 = (void*)sub_00000001451A4190;
    Object_14500A380_17 tLocal40;
    sub_0000000144FCA270(&tLocal40, sub_0000000144FF1780(pLocal36, &pLocal39, &pLocal38, g_0000000149379C8C, g_0000000149379C8D));
    Object_14500A380_18 tLocal41;
    unsigned char nLocal42;
    String_143E5C680(&tLocal41, (void const*)"query/([^/]+)", (unsigned long long)Allocator_143E5C680(&nLocal42));
    sub_0000000145186E10((Object_145186E10*)pArg1, &tLocal41, &tLocal40);
    FreeBuffer(*(Buffer*)(&tLocal41));
    sub_000000014500F570(&tLocal40);
    Object_14500A380_19 tLocal44;
    void* pLocal43 = &tLocal44;
    void* pLocal45 = pArg1;
    void* pLocal46 = (void*)sub_00000001451A4740;
    Object_14500A380_20 tLocal47;
    sub_0000000144FCA270(&tLocal47, sub_0000000144FF1780(pLocal43, &pLocal46, &pLocal45, g_0000000149379C8C, g_0000000149379C8D));
    unsigned char nLocal49;
    Object_14500A380_21 tLocal48;
    String_143E5C680(&tLocal48, (void const*)"data/([^/]+)", (unsigned long long)Allocator_143E5C680(&nLocal49));
    sub_0000000145186E10((Object_145186E10*)pArg1, &tLocal48, &tLocal47);
    FreeBuffer(*(Buffer*)(&tLocal48));
    sub_000000014500F570(&tLocal47);
    unsigned char nLocal51;
    Object_14500A380_22 tLocal50;
    String_143E5C680(&tLocal50, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal51));
    Object_14500A380_23 tLocal53;
    void* pLocal52 = &tLocal53;
    void* pLocal54 = pArg1;
    void* pLocal55 = (void*)sub_00000001451A4C90;
    Object_14500A380_24 tLocal56;
    sub_0000000144FCA380(&tLocal56, sub_0000000144FF1830(pLocal52, &pLocal55, &pLocal54, g_0000000149379C8C, g_0000000149379C8D, g_0000000149379D0F));
    Object_14500A380_25 tLocal57;
    int nLocal58;
    String_143E5C680(&tLocal57, (void const*)"journal-feed", (unsigned long long)Allocator_143E5C680(&nLocal58));
    sub_0000000145186F00((Object_145186F00_1*)pArg1, &tLocal57, &tLocal56, &tLocal50);
    FreeBuffer(*(Buffer*)(&tLocal57));
    sub_000000014500F5D0(&tLocal56);
    FreeBuffer(*(Buffer*)(&tLocal50));
    return pArg1;
}
