// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14515C4F0_This;
struct Object_1457F62E0;
struct Object_1457F62E0_1;
struct Object_1457F62E0_2;
struct Object_1457F62E0_3;
struct Object_14515C4F0_This
{
    void* sub_000000014515C4F0(void*);   // 0x000000014515C4F0
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_1457F62E0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1457F62E0_2
{
    void* _unk0x00[3];
};
struct Object_1457F62E0_1
{
    void* _unk0x00[3];
};
struct Object_1457F62E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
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
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
bool sub_00000001457F7150(void*, void*);   // 0x00000001457F7150
void* sub_00000001457F72F0(void*);   // 0x00000001457F72F0

// 0x00000001457F62E0
void* sub_00000001457F62E0(void* pArg1, Object_1457F62E0* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"HttpResponse:", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
    void* pLocal3 = g_00000001494ACF10;
    Buffer tLocal4;
    void* pLocal5 = sub_0000000140583090(&tLocal4, (void*)".HttpVersion       : ", &pArg2->n00);
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal5, pLocal3));
    FreeBuffer(tLocal4);
    void* pLocal6 = g_00000001494ACF10;
    Buffer tLocal7;
    void* pLocal8 = sub_000000014037A820((void*)".StatusCode        : ", sub_000000014376F6D0(&tLocal7, pArg2->n28));
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal8, pLocal6));
    FreeBuffer(tLocal7);
    void* pLocal9 = g_00000001494ACF10;
    Buffer tLocal10;
    void* pLocal11 = sub_0000000140583090(&tLocal10, (void*)".StatusDescription : ", &pArg2->n30);
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal11, pLocal9));
    FreeBuffer(tLocal10);
    void* pLocal12 = g_00000001494ACF10;
    Buffer tLocal13;
    void* pLocal14 = sub_000000014037A820((void*)".Headers           : #", sub_000000014376FAD0(&tLocal13, sub_00000001457F72F0(&pArg2->n58)));
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal14, pLocal12));
    FreeBuffer(tLocal13);
    void* pLocal15 = &pArg2->n58;
    Object_1457F62E0_1 tLocal16;
    sub_000000014515C380(pLocal15, &tLocal16);
    Object_1457F62E0_2 tLocal17;
    for (; sub_00000001404777B0(&tLocal16, ((Object_14515C4F0_This*)(&pArg2->n58))->sub_000000014515C4F0(&tLocal17)); sub_0000000140477F60(&tLocal16))
    {
        void* pLocal18 = g_00000001494ACF10;
        void* pLocal19 = &((Object_1457F62E0_3*)sub_0000000144A51FF0(&tLocal16))->n28;
        Buffer tLocal20;
        void* pLocal21 = sub_0000000140583050(sub_0000000140583090(&tLocal20, (void*)".[", sub_0000000144A51FF0(&tLocal16)), (void*)"]='");
        void* pLocal22 = sub_0000000140583050(sub_00000001408F06E0(pLocal21, pLocal19), (void*)"'");
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal22, pLocal18));
        FreeBuffer(tLocal20);
    }
    void* pLocal23 = g_00000001494ACF10;
    Buffer tLocal24;
    void* pLocal25 = sub_000000014037A820((void*)".Body              : #", sub_000000014376FAD0(&tLocal24, sub_000000014033EFC0(&pArg2->n78)));
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000140583050(pLocal25, pLocal23));
    FreeBuffer(tLocal24);
    if (!sub_00000001403975D0(&pArg2->n78))
    {
        sub_00000001403FEA90(&tLocal1, (void*)"----------------");
        sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&pArg2->n78));
        unsigned char nLocal26;
        void* pLocal27 = sub_0000000140335370(&nLocal26);
        void* pLocal28 = g_00000001494ACF10;
        Buffer tLocal29;
        sub_00000001403353E0(&tLocal29, (void const*)pLocal28, (unsigned long long)pLocal27);
        bool bLocal30 = !sub_00000001457F7150(&pArg2->n78, &tLocal29);
        FreeBuffer(tLocal29);
        if (bLocal30)
            sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
        sub_00000001403FEA90(&tLocal1, (void*)"----------------");
        sub_00000001403FEA90(&tLocal1, g_00000001494ACF10);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
