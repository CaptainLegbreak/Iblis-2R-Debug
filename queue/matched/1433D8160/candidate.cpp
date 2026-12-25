// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
void* sub_0000000143403EB0(void*, int, void*, int);   // 0x0000000143403EB0

// 0x00000001433D8160
int sub_00000001433D8160(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1) || !pArg2 || nArg3 < 0 || !nArg4)
    {
        return -1;
    }
    if (nArg4 < 0 && !((unsigned short*)pArg2)[nArg3])
    {
        return -1;
    }
    sub_00000001433DE0D0(pArg1, (int*)(&pArg5), (int*)(&pArg6));
    void* pLocal1 = sub_00000001433DDC60(pArg1);
    void* pLocal2 = sub_0000000143403EB0((short*)pLocal1 + *(int*)&pArg5, *(int*)&pArg6, (short*)pArg2 + nArg3, nArg4);
    if (!pLocal2)
    {
        return -1;
    }
    else
    {
        return (int)((long long)((char*)pLocal2 - (char*)pLocal1) >> 1);
    }
}
