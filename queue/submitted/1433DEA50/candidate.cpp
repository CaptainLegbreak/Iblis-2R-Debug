// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
int sub_0000000143403A10(void*);   // 0x0000000143403A10
int sub_0000000143412510(void*, int, void*, int, int, void*);   // 0x0000000143412510
// iblis: differs the result is used here

// 0x00000001433DEA50
unsigned char sub_00000001433DEA50(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1))
    {
        return 255;
    }
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    if (!pArg4)
    {
        nArg6 = 0;
        nArg5 = nArg6;
    }
    void* pLocal1 = sub_00000001433DDC60(pArg1);
    pLocal1 = (short*)pLocal1 + nArg2;
    if (nArg5)
    {
        pArg4 = (short*)pArg4 + nArg5;
    }
    if (pLocal1 != pArg4)
    {
        int nLocal2 = 0;
        int nLocal3 = sub_0000000143412510(pLocal1, nArg3, pArg4, nArg6, nArg7 | 0x10000, &nLocal2);
        if (nLocal3)
        {
            return (unsigned char)(nLocal3 >> 24 | 1);
        }
    }
    else
    {
        if (nArg6 < 0)
        {
            nArg6 = sub_0000000143403A10((short*)pArg4 + nArg5);
        }
        if (nArg3 != nArg6)
        {
            return (unsigned char)(nArg3 - nArg6 >> 24 | 1);
        }
    }
    return 0;
}
