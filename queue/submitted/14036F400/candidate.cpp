// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140520450;
struct UNIT;
struct Object_14036F400;
struct Object_14036F400
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern int g_0000000149947AF4;   // 0x0000000149947AF4
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2C1B0;   // 0x0000000149D2C1B0
extern int g_0000000149D2C1B4;   // 0x0000000149D2C1B4
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
bool sub_0000000140368350(void*, void*);   // 0x0000000140368350
// iblis: differs the result is used here
bool sub_000000014036F070();   // 0x000000014036F070
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140489010(int);   // 0x0000000140489010
void sub_000000014049F800();   // 0x000000014049F800
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
bool sub_00000001404D6110();   // 0x00000001404D6110
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_0000000140520450(Object_140520450*, int);   // 0x0000000140520450
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014036F400
bool sub_000000014036F400(Object_14036F400* pArg1)
{
    if (!sub_000000014036F070())
    {
        return false;
    }
    g_0000000149947AF4 = 4;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(pArg1->n0C);
    if (!gfGameRunning)
    {
        return false;
    }
    g_0000000149D2C1B0 = 1;
    if (sub_00000001404D6110())
    {
        sub_000000014049F800();
    }
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = pArg1->n0C;
    sub_0000000140520450((Object_140520450*)pLocal1, nLocal2);
    void* pLocal3 = sub_000000014039CEC0(pArg1->n0C);
    unsigned short nLocal4 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal3))
    {
        int nLocal5 = pArg1->n04;
        int nLocal6 = pArg1->n08;
        unsigned char nLocal7 = (unsigned char)sub_0000000140368350(&nLocal5, &nLocal6);
        if (nLocal7)
        {
            g_0000000149D2C1B0 = sub_000000014049F820(pLocal3, 3, nLocal5, nLocal6, nLocal4);
        }
    }
    return true;
}
