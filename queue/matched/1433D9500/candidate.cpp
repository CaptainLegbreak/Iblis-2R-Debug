// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
int sub_00000001433DDDE0(void*, void*, int, int, int, int);   // 0x00000001433DDDE0
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
void sub_00000001433DE1E0(void*, int, int, void*, int, int);   // 0x00000001433DE1E0

// 0x00000001433D9500
void* sub_00000001433D9500(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1) || (char)sub_0000000140C614D0((Object_140C614D0*)pArg4) || (char)sub_0000000140C614D0((Object_140C614D0*)pArg7))
    {
        return pArg1;
    }
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    sub_00000001433DE0D0(pArg4, (int*)(&pArg5), (int*)(&pArg6));
    sub_00000001433DE0D0(pArg7, (int*)(&pArg8), (int*)(&pArg9));
    if (!*(int*)&pArg6)
    {
        return pArg1;
    }
    while (nArg3 > 0 && nArg3 >= *(int*)&pArg6)
    {
        int nLocal1 = sub_00000001433DDDE0(pArg1, pArg4, *(int*)&pArg5, *(int*)&pArg6, nArg2, nArg3);
        if (nLocal1 < 0)
        {
            break;
        }
        else
        {
            sub_00000001433DE1E0(pArg1, nLocal1, *(int*)&pArg6, pArg7, *(int*)&pArg8, *(int*)&pArg9);
            nArg3 -= nLocal1 + *(int*)&pArg6 - nArg2;
            nArg2 = nLocal1 + *(int*)&pArg9;
        }
    }
    return pArg1;
}
