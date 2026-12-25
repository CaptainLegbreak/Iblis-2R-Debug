// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCE3E0;
struct Object_140CCE4B0;
struct UNIT;

int sub_0000000140CCE4B0(Object_140CCE3E0*, UNIT*, Object_140CCE4B0*, int, short*, short*);   // 0x0000000140CCE4B0
int sub_0000000140CD0090(void*, void*, unsigned short, unsigned short, int);   // 0x0000000140CD0090

// 0x0000000140CD0160
int Handle_CCMD_LSKILLXY(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    short nLocal3;
    short nLocal2;
    int nLocal1 = sub_0000000140CCE4B0((Object_140CCE3E0*)pArg1, (UNIT*)pArg2, (Object_140CCE4B0*)pArg3, nArg4, &nLocal2, &nLocal3);
    if (nLocal1)
    {
        return nLocal1;
    }
    int nLocal4 = 1;
    nLocal1 = sub_0000000140CD0090(pArg1, pArg2, (unsigned short)nLocal2, (unsigned short)nLocal3, 1);
    return nLocal1;
}
