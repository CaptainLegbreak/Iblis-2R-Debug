// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410CA130;
struct Object_1414CBD10;
struct Object_142D9DFC0;
struct Object_142D9DFC0_1;
struct Object_142D9DFC0_2;
struct Object_142D9DFC0_1;
struct Object_142D9DFC0_4;
struct Object_142D9DFC0_1;
struct Object_142D9DFC0_6;
struct Object_142D9DFC0_1;
struct Object_142D9DFC0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x3F];
    unsigned char n170;                 // 0x170
};
struct Object_142D9DFC0_1
{
    int _unk0x00[3];
};
struct Object_142D9DFC0_2
{
    void* _unk0x00[2];
};
struct Object_142D9DFC0_4
{
    void* _unk0x00[2];
};
struct Object_142D9DFC0_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    unsigned char n34;                  // 0x34
    char _unk0x35[7];
};

extern char g_0000000149A65EA0[];   // 0x0000000149A65EA0
extern char g_0000000149A65EA1[];   // 0x0000000149A65EA1
extern char g_0000000149A65EA4[];   // 0x0000000149A65EA4
extern char g_0000000149A65EB0[];   // 0x0000000149A65EB0
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void* sub_00000001414CBD10(Object_1414CBD10*, void*);   // 0x00000001414CBD10
bool sub_0000000141B10980(void*);   // 0x0000000141B10980
void* sub_0000000141D52870(void*);   // 0x0000000141D52870
void* sub_0000000141D528E0(void*);   // 0x0000000141D528E0
bool sub_0000000141EAB200(void*);   // 0x0000000141EAB200
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142FF1750(void*, void*, void*);   // 0x0000000142FF1750

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142D9DFC0
bool sub_0000000142D9DFC0(Object_142D9DFC0* pArg1, void* pArg2)
{
    if (!*(unsigned char*)g_0000000149A65EA0)
    {
        return false;
    }
    if (!sub_0000000141EAB200(pArg2) || !sub_0000000141B10980(pArg2) || pArg1->n170)
    {
        return false;
    }
    Object_142D9DFC0_2 tLocal1;
    Object_142D9DFC0_1 tLocal2;
    tLocal2 = *(Object_142D9DFC0_1*)sub_00000001414CBD10((Object_1414CBD10*)(&tLocal1), sub_0000000141D528E0(pArg2));
    Object_142D9DFC0_4 tLocal3;
    Object_142D9DFC0_1 tLocal4;
    tLocal4 = *(Object_142D9DFC0_1*)sub_00000001414CBD10((Object_1414CBD10*)(&tLocal3), sub_0000000141D52870(pArg2));
    void* pLocal5 = &pArg1->n130;
    Object_142D9DFC0_6 tLocal6;
    if (sub_0000000142FF1750(pLocal5, &tLocal2, &tLocal4))
    {
        if (*(unsigned char*)g_0000000149A65EA1)
        {
            *(Object_142D9DFC0_1*)(&tLocal6) = tLocal2;
            *(Object_142D9DFC0_1*)(&tLocal6.n0C) = tLocal4;
            *(Object_142D9DFC0_1*)(&tLocal6.n18) = *(Object_142D9DFC0_1*)g_0000000149A65EA4;
            void* pLocal7 = sub_0000000142B78350();
            sub_00000001410CA130((Object_1410CA130*)pLocal7, g_000000014826EF50, &tLocal6, 0);
        }
        return false;
    }
    if (*(unsigned char*)g_0000000149A65EA1)
    {
        *(Object_142D9DFC0_1*)(&tLocal6.n28) = tLocal2;
        *(Object_142D9DFC0_1*)(&tLocal6.n34) = tLocal4;
        Object_142D9DFC0_1 tLocal8;
        tLocal8 = *(Object_142D9DFC0_1*)g_0000000149A65EB0;
        void* pLocal9 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal9, g_000000014826EF50, &tLocal6.n28, 0);
    }
    return true;
}
