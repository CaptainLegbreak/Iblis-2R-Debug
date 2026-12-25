// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142AE5620;
struct Object_142AE5620_1;
struct Object_142AE5620_2;
struct Object_142AE5620_3;
struct Object_142AE5620_4;
struct Object_142AE5620_5;
struct Object_142AE5620_6;
struct Object_142AE5620_7;
struct Object_142AE5620_8;
struct Object_142AE5620_8
{
    char _unk0x00[0x20];
};
struct Object_142AE5620_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142AE5620_6
{
    char _unk0x00[0x18];
};
struct Object_142AE5620_5
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142AE5620_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142AE5620_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142AE5620_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142AE5620_1
{
    char _unk0x00[0x18];
};
struct Object_142AE5620
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_000000014AFC1CD8[];   // 0x000000014AFC1CD8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000142AFB5E0(void*, void*, void*, void*);   // 0x0000000142AFB5E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142AFB910(void*);   // 0x0000000142AFB910
void* sub_0000000142AFFD10(void*);   // 0x0000000142AFFD10
void sub_0000000142B004C0(void*);   // 0x0000000142B004C0
bool sub_0000000142B00A80(void*, void*);   // 0x0000000142B00A80
void* sub_0000000142B01110(void*);   // 0x0000000142B01110
void* sub_0000000142B03790(void*);   // 0x0000000142B03790
void* sub_0000000142B03D30(void*, void*);   // 0x0000000142B03D30
void* sub_0000000142B03DC0(void*);   // 0x0000000142B03DC0
void* sub_0000000142B03EE0(void*, void*, void*);   // 0x0000000142B03EE0

// 0x0000000142AE5620
void sub_0000000142AE5620(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = pArg1;
    Buffer tLocal4;
    sub_0000000140354F20(&tLocal4, pLocal3, pLocal2);
    Object_142AE5620 tLocal5;
    sub_0000000142B03EE0(g_000000014AFC1CD8, &tLocal5, &tLocal4);
    Object_142AE5620* pLocal6 = &tLocal5;
    FreeBuffer(tLocal4);
    Object_142AE5620_1 tLocal7;
    if (sub_0000000142B00A80(pLocal6, sub_0000000142B03D30(g_000000014AFC1CD8, &tLocal7)))
    {
        void* pLocal8 = &((Object_142AE5620_2*)sub_0000000142B01110(pLocal6))->nB8;
        Object_142AE5620_3* pLocal9 = (Object_142AE5620_3*)sub_0000000142B03790(pLocal8);
        for (Object_142AE5620_3* pLocal10 = (Object_142AE5620_3*)sub_0000000142B03DC0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_142AE5620_3* pLocal11 = pLocal9;
            if (pLocal11->n00 == nArg2 && pLocal11->n04 == nArg3)
                return;
        }
        Object_142AE5620_4* pLocal12 = (Object_142AE5620_4*)sub_0000000142AFB910(&((Object_142AE5620_5*)sub_0000000142B01110(pLocal6))->nB8);
        pLocal12->n00 = nArg2;
        pLocal12->n04 = nArg3;
        return;
    }
    Object_142AE5620_6 tLocal13;
    sub_0000000142AFFD10(&tLocal13);
    Object_142AE5620_7* pLocal14 = (Object_142AE5620_7*)sub_0000000142AFB910(&tLocal13);
    pLocal14->n00 = nArg2;
    pLocal14->n04 = nArg3;
    Object_142AE5620_8 tLocal15;
    sub_0000000142AFB5E0(g_000000014AFC1CD8, &tLocal15, &pArg1, &tLocal13);
    sub_0000000142B004C0(&tLocal13);
}
