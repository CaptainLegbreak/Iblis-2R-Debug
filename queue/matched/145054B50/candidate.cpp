// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145054B50)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_145054B50;
struct Object_145054B50_1;
struct Object_145054B50_2;
struct Object_145054B50_3;
struct Object_145054B50_4;
struct Object_145054B50_5;
struct Object_145054B50_5
{
    void* _unk0x00[5];
};
struct Object_145054B50_4
{
    void* _unk0x00[5];
};
struct Object_145054B50_3
{
    void* _unk0x00[5];
};
struct Object_145054B50_2
{
    void* _unk0x00[5];
};
struct Object_145054B50_1
{
    void* _unk0x00[5];
};
struct Object_145054B50
{
    char _unk0x00[0x8];
    Fn_145054B50 p08;                       // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145061BE0(void*, void*);   // 0x0000000145061BE0
void* sub_0000000145061F10(void*, void*);   // 0x0000000145061F10
void* sub_0000000145064DA0(void*, void*);   // 0x0000000145064DA0
void* sub_0000000145065BC0(void*, void*);   // 0x0000000145065BC0
void* sub_0000000145067270(void*, void*);   // 0x0000000145067270
void* sub_00000001450A1520(void*, void*);   // 0x00000001450A1520
void* sub_00000001450A15B0(void*, void*);   // 0x00000001450A15B0
void* sub_00000001450A3570(void*, void*);   // 0x00000001450A3570
void* sub_00000001450A3EE0(void*, void*);   // 0x00000001450A3EE0
void* sub_00000001450A4C10(void*, void*);   // 0x00000001450A4C10

// 0x0000000145054B50
void sub_0000000145054B50(void* pArg1, Object_145054B50** pArg2)
{
    Fn_145054B50 pLocal1 = (*pArg2)->p08;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"query.varinfo", (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Display information about the var in question", (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"varinfo", (unsigned long long)sub_0000000140335370(&nLocal7));
    Object_145054B50_1 tLocal8;
    Object_145054B50_1* pLocal9 = &tLocal8;
    void* pLocal10;
    void* pLocal11 = sub_0000000145064DA0(pLocal9, *(void**)sub_00000001450A3570(&pLocal10, pArg1));
    pLocal1(pArg2, pLocal11, &tLocal6, &tLocal4, &tLocal2);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    Fn_145054B50 pLocal12 = (*pArg2)->p08;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"query.varinfo", (unsigned long long)sub_0000000140335370(&nLocal14));
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)"Display information about vars set via command line", (unsigned long long)sub_0000000140335370(&nLocal16));
    Buffer tLocal17;
    unsigned char nLocal18;
    sub_00000001403353E0(&tLocal17, (void const*)"varinfo.startup", (unsigned long long)sub_0000000140335370(&nLocal18));
    Object_145054B50_2 tLocal19;
    Object_145054B50_2* pLocal20 = &tLocal19;
    void* pLocal21;
    void* pLocal22 = sub_0000000145061BE0(pLocal20, *(void**)sub_00000001450A1520(&pLocal21, pArg1));
    pLocal12(pArg2, pLocal22, &tLocal17, &tLocal15, &tLocal13);
    FreeBuffer(tLocal17);
    FreeBuffer(tLocal15);
    FreeBuffer(tLocal13);
    Fn_145054B50 pLocal23 = (*pArg2)->p08;
    Buffer tLocal24;
    unsigned char nLocal25;
    sub_00000001403353E0(&tLocal24, (void const*)"query.varinfo", (unsigned long long)sub_0000000140335370(&nLocal25));
    Buffer tLocal26;
    unsigned char nLocal27;
    sub_00000001403353E0(&tLocal26, (void const*)"Display information about vars set via config", (unsigned long long)sub_0000000140335370(&nLocal27));
    Buffer tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, (void const*)"varinfo.config", (unsigned long long)sub_0000000140335370(&nLocal29));
    Object_145054B50_3 tLocal30;
    Object_145054B50_3* pLocal31 = &tLocal30;
    void* pLocal32;
    void* pLocal33 = sub_0000000145065BC0(pLocal31, *(void**)sub_00000001450A3EE0(&pLocal32, pArg1));
    pLocal23(pArg2, pLocal33, &tLocal28, &tLocal26, &tLocal24);
    FreeBuffer(tLocal28);
    FreeBuffer(tLocal26);
    FreeBuffer(tLocal24);
    Fn_145054B50 pLocal34 = (*pArg2)->p08;
    Buffer tLocal35;
    unsigned char nLocal36;
    sub_00000001403353E0(&tLocal35, (void const*)"query.set", (unsigned long long)sub_0000000140335370(&nLocal36));
    Buffer tLocal37;
    unsigned char nLocal38;
    sub_00000001403353E0(&tLocal37, (void const*)"Set variables. Args repeating: [var name]=[value]", (unsigned long long)sub_0000000140335370(&nLocal38));
    Buffer tLocal39;
    unsigned char nLocal40;
    sub_00000001403353E0(&tLocal39, (void const*)"set", (unsigned long long)sub_0000000140335370(&nLocal40));
    Object_145054B50_4 tLocal41;
    Object_145054B50_4* pLocal42 = &tLocal41;
    void* pLocal43;
    void* pLocal44 = sub_0000000145067270(pLocal42, *(void**)sub_00000001450A4C10(&pLocal43, pArg1));
    pLocal34(pArg2, pLocal44, &tLocal39, &tLocal37, &tLocal35);
    FreeBuffer(tLocal39);
    FreeBuffer(tLocal37);
    FreeBuffer(tLocal35);
    Fn_145054B50 pLocal45 = (*pArg2)->p08;
    Buffer tLocal46;
    unsigned char nLocal47;
    sub_00000001403353E0(&tLocal46, (void const*)"query.multiset", (unsigned long long)sub_0000000140335370(&nLocal47));
    Buffer tLocal48;
    unsigned char nLocal49;
    sub_00000001403353E0(&tLocal48, (void const*)"Set multiple variables using a regex pattern. Args repeating: [regex]=[value]", (unsigned long long)sub_0000000140335370(&nLocal49));
    Buffer tLocal50;
    unsigned char nLocal51;
    sub_00000001403353E0(&tLocal50, (void const*)"multiset", (unsigned long long)sub_0000000140335370(&nLocal51));
    Object_145054B50_5 tLocal52;
    Object_145054B50_5* pLocal53 = &tLocal52;
    void* pLocal54;
    void* pLocal55 = sub_0000000145061F10(pLocal53, *(void**)sub_00000001450A15B0(&pLocal54, pArg1));
    pLocal45(pArg2, pLocal55, &tLocal50, &tLocal48, &tLocal46);
    FreeBuffer(tLocal50);
    FreeBuffer(tLocal48);
    FreeBuffer(tLocal46);
}
