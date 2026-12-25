// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1457F5B80;
struct Object_1457F5B80_1;
struct Object_1457F5B80_2;
struct Object_1457F5B80_3;
struct Object_1457F5B80_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457F5B80_2
{
    void* _unk0x00[3];
};
struct Object_1457F5B80_1
{
    void* _unk0x00[3];
};
struct Object_1457F5B80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_00000001494ACF10;   // 0x00000001494ACF10
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0
void* sub_00000001457F72F0(void*);   // 0x00000001457F72F0

// 0x00000001457F5B80
void* sub_00000001457F5B80(void* pArg1, Object_1457F5B80* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"HttpRequest:\r\n", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001403FEA90(&tLocal1, (void*)".Method : ");
    if (pArg2->n00 == 1)
        sub_00000001403FEA90(&tLocal1, (void*)"GET");
    else
        sub_00000001403FEA90(&tLocal1, (void*)"POST");
    sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
    void* pLocal3 = g_00000001494ACF10;
    Buffer tLocal4;
    void* pLocal5 = sub_0000000140583090(&tLocal4, (void*)".URL    : ", &pArg2->n08);
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal5, pLocal3));
    FreeBuffer(tLocal4);
    void* pLocal6 = &pArg2->n30;
    void* pLocal7 = g_00000001494ACF10;
    Buffer tLocal8;
    void* pLocal9 = sub_000000014037A820((void*)".Headers: #", sub_000000014376FAD0(&tLocal8, sub_00000001457F72F0(pLocal6)));
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal9, pLocal7));
    FreeBuffer(tLocal8);
    Object_1457F5B80_1 tLocal10;
    sub_000000014515C380(pLocal6, &tLocal10);
    Object_1457F5B80_2 tLocal11;
    for (; sub_00000001404777B0(&tLocal10, sub_000000014515C4F0(pLocal6, &tLocal11)); sub_0000000140477F60(&tLocal10))
    {
        void* pLocal12 = g_00000001494ACF10;
        void* pLocal13 = &((Object_1457F5B80_3*)sub_0000000144A51FF0(&tLocal10))->n28;
        Buffer tLocal14;
        void* pLocal15 = sub_0000000140583050(sub_0000000140583090(&tLocal14, (void*)".[", sub_0000000144A51FF0(&tLocal10)), (void*)"]='");
        void* pLocal16 = sub_0000000140583050(sub_00000001408F06E0(pLocal15, pLocal13), (void*)"'");
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal16, pLocal12));
        FreeBuffer(tLocal14);
    }
    void* pLocal17 = g_00000001494ACF10;
    Buffer tLocal18;
    void* pLocal19 = sub_000000014037A820((void*)".BODY   : #", sub_000000014376FAD0(&tLocal18, sub_000000014033EFC0(&pArg2->n50)));
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal19, pLocal17));
    FreeBuffer(tLocal18);
    if (!sub_00000001403975D0(&pArg2->n50))
    {
        sub_00000001403FEA90(&tLocal1, (void*)"----------------");
        sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&pArg2->n50));
        sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
        sub_00000001403FEA90(&tLocal1, (void*)"----------------");
        sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
