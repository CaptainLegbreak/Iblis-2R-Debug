// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
bool sub_00000001433DEA50(void*, int, int, void*, int, int, int);   // 0x00000001433DEA50

// 0x00000001433DF0E0
bool sub_00000001433DF0E0(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg4))
    {
        return !(char)sub_0000000140C614D0((Object_140C614D0*)pArg1) ? true : false;
    }
    else
    {
        sub_00000001433DE0D0(pArg4, (int*)(&pArg5), (int*)(&pArg6));
        int nLocal1 = *(int*)&pArg6;
        int nLocal2 = *(int*)&pArg5;
        void* pLocal3 = sub_00000001433DDC60(pArg4);
        return sub_00000001433DEA50(pArg1, nArg2, nArg3, pLocal3, nLocal2, nLocal1, nArg7);
    }
}
