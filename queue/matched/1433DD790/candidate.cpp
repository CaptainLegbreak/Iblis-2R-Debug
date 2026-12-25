// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433DE010;

bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller takes one byte
bool sub_00000001433DAA40(void*, void*, int);   // 0x00000001433DAA40
int Length(Object_1433DE010*);   // 0x00000001433DE010

// 0x00000001433DD790
bool Impl_1401417F0(void* pArg1, void* pArg2)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1))
    {
        return sub_0000000140C614D0((Object_140C614D0*)pArg2);
    }
    else
    {
        int nLocal1 = Length((Object_1433DE010*)pArg1);
        int nLocal2 = Length((Object_1433DE010*)pArg2);
        return !(char)sub_0000000140C614D0((Object_140C614D0*)pArg2) && nLocal1 == nLocal2 && (char)sub_00000001433DAA40(pArg1, pArg2, nLocal1) ? true : false;
    }
}
