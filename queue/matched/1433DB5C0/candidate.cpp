// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433DDF00;
struct Object_1433DDFB0;
struct Object_1433DE310;

char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DC450(void*, int, void*, int, int);   // 0x00000001433DC450
int sub_00000001433DC500(int);   // 0x00000001433DC500
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
bool sub_00000001433DDF00(Object_1433DDF00*);   // 0x00000001433DDF00
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310
int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x00000001433DB5C0
void* sub_00000001433DB5C0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!(char)sub_00000001433DDFB0((Object_1433DDFB0*)pArg1) || !nArg4 || !pArg2)
    {
        return pArg1;
    }
    if (nArg4 < 0)
    {
        nArg4 = sub_0000000143403A10((short*)pArg2 + nArg3);
        if (!nArg4)
        {
            return pArg1;
        }
    }
    int nLocal1 = Length(pArg1);
    int nLocal2 = nLocal1 + nArg4;
    if ((nLocal2 <= sub_00000001433DDD10((Object_1433DDD10*)pArg1) && (char)sub_00000001433DDF00((Object_1433DDF00*)pArg1)) || sub_00000001433DBF20(pArg1, nLocal2, sub_00000001433DC500(nLocal2), 1, 0, 0))
    {
        void* pLocal3 = sub_00000001433DDC10(pArg1);
        if ((short*)pArg2 + nArg3 != (short*)pLocal3 + nLocal1)
        {
            sub_00000001433DC450(pArg2, nArg3, pLocal3, nLocal1, nArg4);
        }
        sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal2);
    }
    return pArg1;
}
