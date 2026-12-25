// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014AA4C170[];   // 0x000000014AA4C170
extern char g_000000014AA4C228[];   // 0x000000014AA4C228
extern int g_000000014AA4C2E0;   // 0x000000014AA4C2E0
extern int g_000000014AA4C2E4;   // 0x000000014AA4C2E4
extern int g_000000014AA4C2E8;   // 0x000000014AA4C2E8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x00000001410B1960
void sub_00000001410B1960(void** pArg1, int nArg2)
{
    sub_00000001404B6580(g_000000014AA4C228, pArg1[0]);
    sub_00000001404B6580(g_000000014AA4C170, pArg1[1]);
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = pArg1[2];
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    g_000000014AA4C2E0 = sub_000000014376F3C0(&tLocal4, nullptr, 10);
    FreeBuffer(tLocal4);
    unsigned char nLocal5;
    void* pLocal6 = sub_0000000140335370(&nLocal5);
    void* pLocal7 = pArg1[3];
    Buffer tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
    g_000000014AA4C2E4 = sub_000000014376F3C0(&tLocal8, nullptr, 10);
    FreeBuffer(tLocal8);
    unsigned char nLocal9;
    void* pLocal10 = sub_0000000140335370(&nLocal9);
    void* pLocal11 = pArg1[4];
    Buffer tLocal12;
    sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal10);
    g_000000014AA4C2E8 = sub_000000014376F3C0(&tLocal12, nullptr, 10);
    FreeBuffer(tLocal12);
}
