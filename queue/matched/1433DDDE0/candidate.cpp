// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
int sub_00000001433D8160(void*, void*, int, int, int, int);   // 0x00000001433D8160
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0

// 0x00000001433DDDE0
int sub_00000001433DDDE0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!(char)sub_0000000140C614D0((Object_140C614D0*)pArg2))
    {
        sub_00000001433DE0D0(pArg2, &nArg3, &nArg4);
        if (nArg4 > 0)
        {
            int nLocal1 = nArg4;
            int nLocal2 = nArg3;
            void* pLocal3 = sub_00000001433DDC60(pArg2);
            return sub_00000001433D8160(pArg1, pLocal3, nLocal2, nLocal1, nArg5, nArg6);
        }
    }
    return -1;
}
