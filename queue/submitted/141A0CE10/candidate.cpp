// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0CE70;

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
int sub_0000000141A0CE70(Object_141A0CE70*, unsigned short*, int);   // 0x0000000141A0CE70

// 0x0000000141A0CE10
int sub_0000000141A0CE10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140346C70((char*)pArg3);
    void* pLocal2 = sub_0000000140346D70(pArg3);
    return sub_0000000141A0CE70((Object_141A0CE70*)pArg1, (unsigned short*)pLocal2, nLocal1);
}
