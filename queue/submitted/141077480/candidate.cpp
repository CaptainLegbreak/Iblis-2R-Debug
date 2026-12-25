// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067AB90;
struct Object_14068C100;
struct Object_141077480;
struct Object_141077480_1;
struct Object_141077480_2;
struct Object_141077480_2
{
    int n00;                                // 0x00
};
struct Object_141077480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141077480
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_000000014067AB90(Object_14067AB90*, long long);   // 0x000000014067AB90
bool sub_000000014067AFB0(void**);   // 0x000000014067AFB0
void* sub_000000014068C100(Object_14068C100*);   // 0x000000014068C100
void* sub_000000014104CF50(void*, void*);   // 0x000000014104CF50
void sub_000000014105D9C0(void*, void*);   // 0x000000014105D9C0
void* sub_000000014107AE30(void*);   // 0x000000014107AE30
void sub_000000014107D0C0(void*, void*);   // 0x000000014107D0C0
void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x0000000141077480
void* sub_0000000141077480(Object_141077480_1* pArg1, Object_141077480* pArg2)
{
    if ((void*)pArg2 >= (void*)sub_000000014068C100((Object_14068C100*)(&pArg1->n08)))
    {
        void* pLocal1 = &pArg1->n08;
        sub_000000014107D0C0(pLocal1, &pArg2->n01);
    }
    Object_14067AB90* pLocal2 = (Object_14067AB90*)(&pArg1->n08);
    if (!sub_000000014067AFB0((void**)sub_000000014067AB90(pLocal2, (long long)pArg2)))
    {
        Object_14067AB90* pLocal3 = (Object_14067AB90*)(&pArg1->n08);
        void* pLocal4 = sub_000000014067AB90(pLocal3, (long long)pArg2);
        void* pLocal5 = sub_00000001416FE240();
        void* pLocal6 = sub_000000014104CF50(pLocal5, (void*)256);
        sub_000000014105D9C0(pLocal4, pLocal6);
        Object_14067AB90* pLocal7 = (Object_14067AB90*)(&pArg1->n08);
        Object_141077480_2* pLocal8 = (Object_141077480_2*)sub_000000014107AE30(sub_000000014067AB90(pLocal7, (long long)pArg2));
        for (Object_141077480_2* pLocal9 = pLocal8 + 256; pLocal8 != pLocal9; ++pLocal8)
        {
            pLocal8->n00 = sub_000000014066A710(g_0000000145C6B138);
        }
    }
    Object_14067AB90* pLocal10 = (Object_14067AB90*)(&pArg1->n08);
    return sub_000000014067AB90(pLocal10, (long long)pArg2);
}
