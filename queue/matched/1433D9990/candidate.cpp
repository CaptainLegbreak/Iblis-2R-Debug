// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DBF20;
struct Object_1433DBF20_2;
struct Object_1433DDC10;
struct Object_1433DDD10;
struct Object_1433DDFB0;
struct Object_1433DE010;
struct Object_1433D9990;
struct Object_1433D9990
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
};

char sub_00000001433DBF20(Object_1433DBF20*, int, int, char, Object_1433DBF20_2*, char);   // 0x00000001433DBF20
int sub_00000001433DC2F0(void*);   // 0x00000001433DC2F0
void* sub_00000001433DDC10(Object_1433DDC10*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0
int Length(Object_1433DE010*);   // 0x00000001433DE010

// 0x00000001433D9990
void* sub_00000001433D9990(Object_1433D9990* pArg1)
{
    if (!(char)sub_00000001433DDFB0((Object_1433DDFB0*)pArg1))
    {
        return 0;
    }
    void* pLocal1 = sub_00000001433DDC10((Object_1433DDC10*)pArg1);
    int nLocal2 = Length((Object_1433DE010*)pArg1);
    if (nLocal2 < sub_00000001433DDD10((Object_1433DDD10*)pArg1))
    {
        if (pArg1->n08 & 8)
        {
            if (!((unsigned short*)pLocal1)[nLocal2])
            {
                return pLocal1;
            }
        }
        else
        {
            if (!(pArg1->n08 & 4) || sub_00000001433DC2F0(pArg1) == 1)
            {
                ((unsigned short*)pLocal1)[nLocal2] = 0;
                return pLocal1;
            }
        }
    }
    if (nLocal2 < 0x7FFFFFFF && sub_00000001433DBF20((Object_1433DBF20*)pArg1, nLocal2 + 1, -1, 1, 0, 0))
    {
        pLocal1 = sub_00000001433DDC10((Object_1433DDC10*)pArg1);
        ((unsigned short*)pLocal1)[nLocal2] = 0;
        return pLocal1;
    }
    else
    {
        return 0;
    }
}
