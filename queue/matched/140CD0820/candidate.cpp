// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCE3E0;
struct Object_140CCE4B0;
struct UNIT;

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_0000000140CCE4B0(Object_140CCE3E0*, UNIT*, Object_140CCE4B0*, int, short*, short*);   // 0x0000000140CCE4B0
int sub_0000000140CCFFC0(void*, void*, unsigned short, unsigned short, int, void*);   // 0x0000000140CCFFC0
// iblis: differs the caller passes 4 bytes

// 0x0000000140CD0820
int Handle_CCMD_ATTACKSKILLXY(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    short nLocal2;
    short nLocal3;
    int nLocal1 = sub_0000000140CCE4B0((Object_140CCE3E0*)pArg1, (UNIT*)pArg2, (Object_140CCE4B0*)pArg3, nArg4, &nLocal2, &nLocal3);
    if (nLocal1)
    {
        return nLocal1;
    }
    void* pLocal4 = sub_00000001409D4A50(pArg2, 0, -1);
    if (!pLocal4)
    {
        return 1;
    }
    int nLocal5 = 0;
    nLocal1 = sub_0000000140CCFFC0(pArg1, pArg2, (unsigned short)nLocal2, (unsigned short)nLocal3, 0, pLocal4);
    return nLocal1;
}
