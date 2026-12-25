// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143619650;
struct Object_143619C10_1;

int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
int sub_000000014361AE50(void*, unsigned char);   // 0x000000014361AE50

// 0x0000000143618170
int sub_0000000143618170(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = sub_000000014361AE50(pArg2, nArg3);
    int nLocal2 = sub_0000000143619650((Object_143619650*)pArg1, nLocal1);
    if (nLocal2)
    {
        return nLocal2;
    }
    nLocal2 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal1, pArg2, 3, 0, 0);
    if (nLocal2)
    {
        return nLocal2;
    }
    return 0;
}
