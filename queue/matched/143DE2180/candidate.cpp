// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE2180;
struct Object_143DE2180_1;
struct Object_143DE2180_2;
struct Object_143DE2180_3;
struct Object_143DE6550;
struct Object_143DE9940;
struct Object_143DE2180_3
{
    void* _unk0x00[2];
};
struct Object_143DE2180_2
{
    char _unk0x00[0x10];
};
struct Object_143DE2180_1
{
    char _unk0x00[0xF010];
    unsigned char nF010;                    // 0xF010
};
struct Object_143DE2180
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_143DE2180_1* p18;                // 0x18
};

void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000143CA9DC0(void*, void*);   // 0x0000000143CA9DC0
void sub_0000000143CABB00(void*);   // 0x0000000143CABB00
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143D00030(void*);   // 0x0000000143D00030
void* sub_0000000143D02440(void*);   // 0x0000000143D02440
bool sub_0000000143DE2900(void*, unsigned char);   // 0x0000000143DE2900
bool sub_0000000143DE6550(Object_143DE6550*);   // 0x0000000143DE6550
void sub_0000000143DE9940(Object_143DE9940*);   // 0x0000000143DE9940

// 0x0000000143DE2180
void sub_0000000143DE2180(Object_143DE2180* pArg1)
{
    sub_000000014294E1E0();
    sub_000000014294E2D0((void*)"Requests View");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"All", pArg1->n08 == 0 ? true : false))
        pArg1->n08 = 0;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Selected Requests", pArg1->n08 == 1 ? true : false))
        pArg1->n08 = 1;
    void* pLocal1 = &pArg1->p18->nF010;
    Object_143DE2180_2* pLocal2 = (Object_143DE2180_2*)sub_0000000143D00030(pLocal1);
    for (Object_143DE2180_2* pLocal3 = (Object_143DE2180_2*)sub_0000000143D02440(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143DE2180_3 tLocal4;
        sub_0000000143CA9DC0(&tLocal4, pLocal2);
        if (pArg1->n08 == 0 || sub_0000000143DE6550((Object_143DE6550*)sub_0000000143CF7950(&tLocal4)))
            sub_0000000143DE9940((Object_143DE9940*)sub_0000000143CF7950(&tLocal4));
        sub_0000000143CABB00(&tLocal4);
    }
}
