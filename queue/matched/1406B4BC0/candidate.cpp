// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_1406B4A40;
struct Object_1406B4BC0;
struct Object_1406B4BC0_1;
struct Object_1406B4BC0_2;
struct Object_1406B4BC0_3;
struct Object_1406B4BC0_4;
struct Object_1406B4BC0_5;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct Object_1406B4BC0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1406B4BC0_4
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_3
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1406B4BC0_1
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1406B4A40
{
    char _unk0x00[0x450];
    Object_1415EC9C0* p450;                 // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};

extern char g_0000000149E89DB8[];   // 0x0000000149E89DB8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001405B0EA0(void*);   // 0x00000001405B0EA0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406B4A40(Object_1406B4A40*);   // 0x00000001406B4A40
bool sub_00000001406B74D0(void*, void*);   // 0x00000001406B74D0
bool sub_00000001406B7520(void*, void*);   // 0x00000001406B7520
void* sub_00000001406B75E0(void*);   // 0x00000001406B75E0
void* sub_00000001406B7610(void*);   // 0x00000001406B7610
void* sub_00000001406B8E60(void*, void*);   // 0x00000001406B8E60
void* sub_00000001406B8ED0(void*, void*);   // 0x00000001406B8ED0
void* sub_00000001406B93C0(void*, void*);   // 0x00000001406B93C0
void* sub_00000001406B9620(void*, void*, void*);   // 0x00000001406B9620
void* sub_00000001406B9780(void*, void*, void*);   // 0x00000001406B9780
void* sub_00000001408457E0(void*);   // 0x00000001408457E0
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0

// 0x00000001406B4BC0
void sub_00000001406B4BC0(Object_1406B4A40* pArg1)
{
    sub_00000001406B4A40(pArg1);
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_00000001405B0EA0((void*)"UISwitcher");
    if (pLocal1 && GetVisible(pLocal1) && pArg1->p450)
    {
        void* pLocal2 = &pArg1->n458;
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        void* pLocal5 = sub_0000000140699950(sub_00000001408457E0(pLocal1));
        Buffer tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
        Object_1406B4BC0 tLocal7;
        sub_00000001406B9780(pLocal2, &tLocal7, &tLocal6);
        FreeBuffer(tLocal6);
        void* pLocal8 = &pArg1->n458;
        Object_1406B4BC0_1 tLocal9;
        if (sub_00000001406B7520(&tLocal7, sub_00000001406B8ED0(pLocal8, &tLocal9)))
        {
            int nLocal10 = ((Object_1406B4BC0_2*)sub_00000001406B7610(&tLocal7))->n28;
            Object_1415EC9C0* pLocal11 = pArg1->p450;
            sub_00000001415EB2B0(pLocal11, nLocal10, 1);
            Object_1415EC9C0* pLocal12 = pArg1->p450;
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal12, nLocal10, 0);
            void* pLocal13 = &pArg1->n478;
            Object_1406B4BC0_3 tLocal14;
            sub_00000001406B9620(pLocal13, &tLocal14, &nLocal10);
            void* pLocal15 = &pArg1->n478;
            Object_1406B4BC0_4 tLocal16;
            if (sub_00000001406B74D0(&tLocal14, sub_00000001406B8E60(pLocal15, &tLocal16)))
                sub_00000001406B93C0(g_0000000149E89DB8, &((Object_1406B4BC0_5*)sub_00000001406B75E0(&tLocal14))->n04);
        }
    }
}
