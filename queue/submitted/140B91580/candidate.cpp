// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct Object_140B91580;
struct Object_140B91580_1;
struct Object_140B91580_2;
struct Object_140B91580_3;
struct Object_140B91580_4;
struct Object_140B91580_5;
struct Object_140B91580_6;
struct Object_140B91580
{
    char _unk0x00[0x1C0];
    void* p1C0;                         // 0x1C0
};
struct Object_140B91580_1
{
    char _unk0x00[0x98];
    Object_140B91580* p98;              // 0x98
};
struct Object_140B91580_2
{
    char _unk0x00[0x18];
    Object_140B91580_1* p18;            // 0x18
};
struct Object_140B91580_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B91580_4* p08;            // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x60];
    void* p88;                          // 0x88
};
struct Object_140B91580_5
{
    int _unk0x00[15];
};
struct Object_140B91580_4
{
    char _unk0x00[0x40];
    Object_140B91580_5 a40[1];
};
struct Object_140B91580_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149E90C50[];   // 0x0000000149E90C50
extern void* g_0000000149E92E08;   // 0x0000000149E92E08
extern char g_0000000149E92E10[];   // 0x0000000149E92E10
extern int g_0000000149E92E14;   // 0x0000000149E92E14
int sub_000000014090DEA0(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_00000001437768B0(void*, void*);   // 0x00000001437768B0

// 0x0000000140B91580
bool sub_0000000140B91580(Object_140B91580_2* pArg1)
{
    Object_140B91580_3* pLocal1 = (Object_140B91580_3*)pArg1->p18->p98->p1C0;
    while (pLocal1)
    {
        void* pLocal2 = &pLocal1->p08->a40[pLocal1->n04];
        if (sub_00000001437768B0(pLocal2, g_0000000149E90C50))
        {
            Object_140B91580_6 tLocal3;
            tLocal3.n00 = (pLocal1->n18 + pLocal1->n20 / 2) * 5;
            tLocal3.n04 = (pLocal1->n1C + pLocal1->n24 / 2) * 5;
            *(long long*)g_0000000149E92E10 = *(long long*)((char*)&tLocal3 + 0);
            if (sub_000000014090DEA0((ROOM*)pArg1, *(int*)g_0000000149E92E10, g_0000000149E92E14))
            {
                g_0000000149E92E08 = pArg1;
                break;
            }
        }
        pLocal1 = (Object_140B91580_3*)pLocal1->p88;
    }
    return !g_0000000149E92E08;
}
