// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE4450;
struct Object_143DE4450_1;
struct Object_143DE4450_2;
struct Object_143DE4450_3;
struct Object_143DE4450_4;
struct Object_143DE4450_5;
struct Object_143DE9880;
struct Object_143DE4450_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143DE4450_4
{
    void* _unk0x00[4];
};
struct Object_143DE4450_3
{
    void* _unk0x00[3];
};
struct Object_143DE4450_2
{
    void* _unk0x00[3];
};
struct Object_143DE4450_1
{
    char _unk0x00[0xF010];
    unsigned char nF010;                    // 0xF010
    char _unk0xF011[0x17];
    unsigned char nF028;                    // 0xF028
};
struct Object_143DE4450
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_143DE4450_1* p18;                // 0x18
};

void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
bool sub_0000000143CF74E0(void*, void*);   // 0x0000000143CF74E0
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143CF7970(void*);   // 0x0000000143CF7970
bool sub_0000000143DD7CE0(void*, unsigned char);   // 0x0000000143DD7CE0
void sub_0000000143DE1C30(void*, void*);   // 0x0000000143DE1C30
void sub_0000000143DE1E50(void*, void*);   // 0x0000000143DE1E50
bool sub_0000000143DE2900(void*, unsigned char);   // 0x0000000143DE2900
void* sub_0000000143DE5570(void*, void*);   // 0x0000000143DE5570
void* sub_0000000143DE6AB0(void*, void*);   // 0x0000000143DE6AB0
void* sub_0000000143DE6BC0(void*, void*, void*);   // 0x0000000143DE6BC0
void* sub_0000000143DE6DB0(void*);   // 0x0000000143DE6DB0
bool sub_0000000143DE9880(Object_143DE9880*);   // 0x0000000143DE9880

// 0x0000000143DE4450
float sub_0000000143DE4450(Object_143DE4450* pArg1, void* pArg2, int nArg3)
{
    sub_000000014294E1E0();
    sub_000000014294E2D0((void*)"Selection Type");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Single", pArg1->n00 == 0 ? true : false))
        pArg1->n00 = 0;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Multi", pArg1->n00 == 1 ? true : false))
        pArg1->n00 = 1;
    if (sub_00000001429596E0((void*)"Network States", 32))
    {
        for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000142F15C90(pArg2); ++nLocal1)
        {
            void* pLocal2 = &pArg1->p18->nF028;
            void* pLocal3 = sub_0000000142F0EFF0(pArg2, (void*)(long long)nLocal1);
            Object_143DE4450_2 tLocal4;
            Object_143DE4450_3 tLocal5;
            tLocal5 = *(Object_143DE4450_3*)sub_0000000143DE6BC0(pLocal2, &tLocal4, pLocal3);
            void* pLocal6 = &pArg1->p18->nF028;
            Object_143DE4450_4 tLocal7;
            if (sub_0000000143CF74E0(&tLocal5, sub_0000000143DE6AB0(pLocal6, &tLocal7)))
            {
                void* pLocal8 = ((Object_143DE4450_5*)sub_0000000143CF7970(&tLocal5))->p08;
                if (sub_0000000143DD7CE0(pLocal8, nLocal1 < nArg3 ? true : false))
                    sub_0000000143DE1C30(pArg1, *(void**)sub_0000000142F0EFF0(pArg2, (void*)(long long)nLocal1));
            }
        }
        sub_0000000142959A60();
    }
    if (sub_00000001429596E0((void*)"Network Requests", 32))
    {
        for (int nLocal9 = 0; (unsigned long long)(long long)nLocal9 < (unsigned long long)sub_0000000143DE6DB0(&pArg1->p18->nF010); ++nLocal9)
        {
            void* pLocal10;
            if (sub_0000000143DE9880((Object_143DE9880*)sub_0000000143CF7950((pLocal10 = &pArg1->p18->nF010, sub_0000000143DE5570(pLocal10, (void*)(long long)nLocal9)))))
            {
                void* pLocal11 = &pArg1->p18->nF010;
                sub_0000000143DE1E50(pArg1, sub_0000000143DE5570(pLocal11, (void*)(long long)nLocal9));
            }
        }
        return sub_0000000142959A60();
    }
}
