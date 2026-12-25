// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970420;
struct Object_142973240_1;
struct Object_142971470;
struct Object_142971470
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
void* sub_0000000142973240(Object_142973240_1*, int, int, int);   // 0x0000000142973240

// 0x0000000142971470
void sub_0000000142971470(void* pArg1, Object_142971470* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000142973240((Object_142973240_1*)(&pArg2->n18), nArg3, nArg4, 0);
    if (pLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < nArg4; ++nLocal2)
        {
            ((unsigned short*)pLocal1)[nLocal2] = (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, nArg3 + nLocal2);
        }
    }
}
