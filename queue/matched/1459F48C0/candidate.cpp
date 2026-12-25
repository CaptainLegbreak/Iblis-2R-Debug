// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F47D0;
struct Table_141443230;

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
int sub_00000001459F47D0(Object_1459F47D0*, int);   // 0x00000001459F47D0

// 0x00000001459F48C0
int sub_00000001459F48C0(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001459F4340((Table_141443230*)pArg1);
    if (nLocal1)
    {
        return nLocal1;
    }
    return sub_00000001459F47D0((Object_1459F47D0*)pArg1, nArg2);
}
