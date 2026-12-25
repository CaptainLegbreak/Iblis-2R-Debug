// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14036F630;
struct Object_14036F630_1;
struct Object_14036F630
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14036F630_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2C1B0;   // 0x0000000149D2C1B0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140368350(void*, void*);   // 0x0000000140368350
// iblis: differs the result is used here
bool sub_000000014036F070();   // 0x000000014036F070
void sub_000000014036F5E0();   // 0x000000014036F5E0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x000000014036F630
bool sub_000000014036F630(Object_14036F630_1* pArg1)
{
    if (!sub_000000014036F070())
    {
        return false;
    }
    sub_000000014036F5E0();
    if (!gfGameRunning)
    {
        return false;
    }
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_14036F630 tLocal2 = {};
    tLocal2.n01 = sub_00000001436F0B20_IsKeyDown(17) ? true : false;
    tLocal2.n00 = sub_00000001436F0B20_IsKeyDown(16) ? true : false;
    if (!UnitGetType((UNIT*)pLocal1))
    {
        int nLocal3 = pArg1->n04;
        int nLocal4 = pArg1->n08;
        unsigned char nLocal5 = (unsigned char)sub_0000000140368350(&nLocal3, &nLocal4);
        if (nLocal5)
        {
            g_0000000149D2C1B0 = sub_000000014049F820(pLocal1, 5, nLocal3, nLocal4, *(unsigned short*)((char*)&tLocal2 + 0));
        }
    }
    return true;
}
