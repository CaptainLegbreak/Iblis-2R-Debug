// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6030;
struct Object_1409A6030_1;
struct Object_1409A6030_2;
struct Object_1409A6030_2
{
    char _unk0x00[0x48];
    Object_1409A6030_2* p48;                // 0x48
};
struct Object_1409A6030_1
{
    char _unk0x00[0x1B8];
    Object_1409A6030_1* p1B8;               // 0x1B8
};
struct Object_1409A6030
{
    char _unk0x00[0x118];
    Object_1409A6030_2* p118;               // 0x118
    char _unk0x120[0x768];
    Object_1409A6030_1* p888;               // 0x888
};

extern char g_0000000149E90D50[];   // 0x0000000149E90D50
extern char g_0000000149E90DF0[];   // 0x0000000149E90DF0
extern char g_0000000149E90E90[];   // 0x0000000149E90E90
void sub_00000001409A7D30(unsigned char, void*, int);   // 0x00000001409A7D30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409ABEE0(void*, void*);   // 0x00000001409ABEE0
void sub_00000001409ABF20(void*, void*);   // 0x00000001409ABF20
void sub_00000001409ABF60(void*, void*);   // 0x00000001409ABF60

// 0x00000001409A6030
void sub_00000001409A6030(unsigned char nArg1, Object_1409A6030* pArg2)
{
    Object_1409A6030* pLocal1 = pArg2;
    if (pLocal1->p888)
    {
        Object_1409A6030_1* pLocal2 = pLocal1->p888;
        Object_1409A6030_1* pLocal3 = nullptr;
        while (pLocal2)
        {
            pLocal3 = pLocal2;
            pLocal2 = pLocal2->p1B8;
            sub_00000001409A7D30(nArg1, pLocal3, 0);
            sub_00000001409ABF20(g_0000000149E90E90, pLocal3);
        }
        pLocal1->p888 = nullptr;
    }
    if (pLocal1->p118)
    {
        Object_1409A6030_2* pLocal4 = pLocal1->p118;
        Object_1409A6030_2* pLocal5 = nullptr;
        while (pLocal4)
        {
            pLocal5 = pLocal4;
            pLocal4 = pLocal4->p48;
            sub_00000001409ABF60(g_0000000149E90DF0, pLocal5);
        }
        pLocal1->p118 = nullptr;
    }
    sub_00000001409ABEE0(g_0000000149E90D50, pLocal1);
}
