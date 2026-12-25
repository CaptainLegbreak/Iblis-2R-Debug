// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451829C0;
struct Object_1451829C0_1;
struct Object_1451829C0_2;
struct Object_1451829C0_3;
struct Object_1451829C0_4;
struct Object_1451829C0_5;
struct Object_1451829C0_6;
struct Object_1451829C0_7;
struct Object_1451829C0_7
{
    void* _unk0x00[5];
};
struct Object_1451829C0_6
{
    void* _unk0x00[5];
};
struct Object_1451829C0_5
{
    void* _unk0x00[5];
};
struct Object_1451829C0_4
{
    void* _unk0x00[5];
};
struct Object_1451829C0_3
{
    void* _unk0x00[5];
};
struct Object_1451829C0_2
{
    void* _unk0x00[5];
};
struct Object_1451829C0_1
{
    void* _unk0x00[5];
};
struct Object_1451829C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493943E7[];   // 0x00000001493943E7
extern char g_00000001493943EF[];   // 0x00000001493943EF
extern char g_00000001493943F6[];   // 0x00000001493943F6
extern char g_00000001493943F7[];   // 0x00000001493943F7
extern char g_00000001493943FE[];   // 0x00000001493943FE
extern char g_00000001493943FF[];   // 0x00000001493943FF
extern char g_000000014939440D[];   // 0x000000014939440D
extern char g_000000014939440E[];   // 0x000000014939440E
extern char g_000000014939440F[];   // 0x000000014939440F
extern char g_0000000149394518[];   // 0x0000000149394518
extern int g_00000001493C83C0;   // 0x00000001493C83C0
extern void* g_0000000149CF3D70;   // 0x0000000149CF3D70
extern void* g_0000000149CF3D78;   // 0x0000000149CF3D78
extern void* g_0000000149CF3D80;   // 0x0000000149CF3D80
extern void* g_0000000149CF3D90;   // 0x0000000149CF3D90
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450AC300(void*, void*, int, void*);   // 0x00000001450AC300
void sub_00000001450BD050(void*, void*, void*, void*);   // 0x00000001450BD050
void sub_00000001450BF5E0(void*, void*, void*, void*);   // 0x00000001450BF5E0
void* sub_00000001451832E0(void*);   // 0x00000001451832E0
void* sub_00000001451835B0(void*);   // 0x00000001451835B0

// 0x00000001451829C0
void* sub_00000001451829C0(Object_1451829C0* pArg1)
{
    sub_00000001451835B0(pArg1);
    pArg1->p00 = g_0000000149394518;
    void* pLocal1 = &pArg1->n08;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493943E7, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1451829C0_1 tLocal4;
    Object_1451829C0_1* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = g_0000000149CF3D70;
    void* pLocal9 = sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Build.Number", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001450BD050(pLocal1, &tLocal10, pLocal9, &tLocal2);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal2);
    void* pLocal12 = &pArg1->n18;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)g_00000001493943EF, (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_1451829C0_2 tLocal15;
    Object_1451829C0_2* pLocal16 = &tLocal15;
    unsigned char nLocal17;
    void* pLocal18 = sub_0000000140335370(&nLocal17);
    void* pLocal19 = g_0000000149CF3D78;
    void* pLocal20 = sub_00000001403353E0(pLocal16, (void const*)pLocal19, (unsigned long long)pLocal18);
    Buffer tLocal21;
    unsigned char nLocal22;
    sub_00000001403353E0(&tLocal21, (void const*)"Build.Branch", (unsigned long long)sub_0000000140335370(&nLocal22));
    sub_00000001450BD050(pLocal12, &tLocal21, pLocal20, &tLocal13);
    FreeBuffer(tLocal21);
    FreeBuffer(tLocal13);
    void* pLocal23 = &pArg1->n28;
    Buffer tLocal24;
    unsigned char nLocal25;
    sub_00000001403353E0(&tLocal24, (void const*)g_00000001493943F6, (unsigned long long)sub_0000000140335370(&nLocal25));
    Object_1451829C0_3 tLocal26;
    Object_1451829C0_3* pLocal27 = &tLocal26;
    unsigned char nLocal28;
    void* pLocal29 = sub_00000001403353E0(pLocal27, (void const*)"x86_64", (unsigned long long)sub_0000000140335370(&nLocal28));
    Buffer tLocal30;
    unsigned char nLocal31;
    sub_00000001403353E0(&tLocal30, (void const*)"Build.Architecture", (unsigned long long)sub_0000000140335370(&nLocal31));
    sub_00000001450BD050(pLocal23, &tLocal30, pLocal29, &tLocal24);
    FreeBuffer(tLocal30);
    FreeBuffer(tLocal24);
    void* pLocal32 = &pArg1->n38;
    Buffer tLocal33;
    unsigned char nLocal34;
    sub_00000001403353E0(&tLocal33, (void const*)g_00000001493943F7, (unsigned long long)sub_0000000140335370(&nLocal34));
    Object_1451829C0_4 tLocal35;
    Object_1451829C0_4* pLocal36 = &tLocal35;
    unsigned char nLocal37;
    void* pLocal38 = sub_00000001403353E0(pLocal36, (void const*)"win32", (unsigned long long)sub_0000000140335370(&nLocal37));
    Buffer tLocal39;
    unsigned char nLocal40;
    sub_00000001403353E0(&tLocal39, (void const*)"Build.Platform", (unsigned long long)sub_0000000140335370(&nLocal40));
    sub_00000001450BD050(pLocal32, &tLocal39, pLocal38, &tLocal33);
    FreeBuffer(tLocal39);
    FreeBuffer(tLocal33);
    void* pLocal41 = &pArg1->n48;
    Buffer tLocal42;
    unsigned char nLocal43;
    sub_00000001403353E0(&tLocal42, (void const*)g_00000001493943FE, (unsigned long long)sub_0000000140335370(&nLocal43));
    Object_1451829C0_5 tLocal44;
    Object_1451829C0_5* pLocal45 = &tLocal44;
    unsigned char nLocal46;
    void* pLocal47 = sub_00000001403353E0(pLocal45, (void const*)"DEBUG", (unsigned long long)sub_0000000140335370(&nLocal46));
    Buffer tLocal48;
    unsigned char nLocal49;
    sub_00000001403353E0(&tLocal48, (void const*)"Build.Type", (unsigned long long)sub_0000000140335370(&nLocal49));
    sub_00000001450BD050(pLocal41, &tLocal48, pLocal47, &tLocal42);
    FreeBuffer(tLocal48);
    FreeBuffer(tLocal42);
    void* pLocal50 = &pArg1->n58;
    Buffer tLocal51;
    unsigned char nLocal52;
    sub_00000001403353E0(&tLocal51, (void const*)g_00000001493943FF, (unsigned long long)sub_0000000140335370(&nLocal52));
    Object_1451829C0_6 tLocal53;
    Object_1451829C0_6* pLocal54 = &tLocal53;
    unsigned char nLocal55;
    void* pLocal56 = sub_0000000140335370(&nLocal55);
    void* pLocal57 = g_0000000149CF3D80;
    void* pLocal58 = sub_00000001403353E0(pLocal54, (void const*)pLocal57, (unsigned long long)pLocal56);
    Buffer tLocal59;
    unsigned char nLocal60;
    sub_00000001403353E0(&tLocal59, (void const*)"Build.Repository", (unsigned long long)sub_0000000140335370(&nLocal60));
    sub_00000001450BD050(pLocal50, &tLocal59, pLocal58, &tLocal51);
    FreeBuffer(tLocal59);
    FreeBuffer(tLocal51);
    void* pLocal61 = &pArg1->n68;
    Buffer tLocal62;
    unsigned char nLocal63;
    sub_00000001403353E0(&tLocal62, (void const*)g_000000014939440D, (unsigned long long)sub_0000000140335370(&nLocal63));
    Object_1451829C0_7 tLocal64;
    Object_1451829C0_7* pLocal65 = &tLocal64;
    unsigned char nLocal66;
    void* pLocal67 = sub_0000000140335370(&nLocal66);
    void* pLocal68 = g_0000000149CF3D90;
    void* pLocal69 = sub_00000001403353E0(pLocal65, (void const*)pLocal68, (unsigned long long)pLocal67);
    Buffer tLocal70;
    unsigned char nLocal71;
    sub_00000001403353E0(&tLocal70, (void const*)"Build.Options", (unsigned long long)sub_0000000140335370(&nLocal71));
    sub_00000001450BD050(pLocal61, &tLocal70, pLocal69, &tLocal62);
    FreeBuffer(tLocal70);
    FreeBuffer(tLocal62);
    void* pLocal72 = &pArg1->n78;
    Buffer tLocal73;
    unsigned char nLocal74;
    sub_00000001403353E0(&tLocal73, (void const*)g_000000014939440E, (unsigned long long)sub_0000000140335370(&nLocal74));
    int nLocal75 = g_00000001493C83C0;
    Buffer tLocal76;
    unsigned char nLocal77;
    sub_00000001403353E0(&tLocal76, (void const*)"Build.Number.Int", (unsigned long long)sub_0000000140335370(&nLocal77));
    sub_00000001450AC300(pLocal72, &tLocal76, nLocal75, &tLocal73);
    FreeBuffer(tLocal76);
    FreeBuffer(tLocal73);
    void* pLocal78 = &pArg1->n88;
    Buffer tLocal79;
    unsigned char nLocal80;
    sub_00000001403353E0(&tLocal79, (void const*)g_000000014939440F, (unsigned long long)sub_0000000140335370(&nLocal80));
    void* pLocal81;
    void* pLocal82 = *(void**)sub_00000001451832E0(&pLocal81);
    void* pLocal83 = pLocal82;
    Buffer tLocal84;
    unsigned char nLocal85;
    sub_00000001403353E0(&tLocal84, (void const*)"Build.Time", (unsigned long long)sub_0000000140335370(&nLocal85));
    sub_00000001450BF5E0(pLocal78, &tLocal84, pLocal83, &tLocal79);
    FreeBuffer(tLocal84);
    FreeBuffer(tLocal79);
    return pArg1;
}
