// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433D8730;
struct Object_1433D8730
{
    int n00;                            // 0x00
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
bool sub_00000001433DD9D0(int);   // 0x00000001433DD9D0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0

// 0x00000001433D8730
int sub_00000001433D8730(void* pArg1, void* pArg2, int nArg3, Object_1433D8730* pArg4)
{
    int nLocal1 = Length(pArg1);
    if ((char)sub_00000001433DD9D0(pArg4->n00))
    {
        if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1) || nArg3 < 0 || (nArg3 > 0 && !pArg2))
        {
            pArg4->n00 = 1;
        }
        else
        {
            void* pLocal2 = sub_00000001433DDC60(pArg1);
            if (nLocal1 > 0 && nLocal1 <= nArg3 && pLocal2 != pArg2)
            {
                sub_0000000143405110(pArg2, pLocal2, nLocal1);
            }
            return sub_00000001434064F0((short*)pArg2, nArg3, nLocal1, (int*)pArg4);
        }
    }
    return nLocal1;
}
