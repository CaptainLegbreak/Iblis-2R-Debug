// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0E5D0;

int sub_0000000140A0E5D0(Object_140A0E5D0*);   // 0x0000000140A0E5D0
void* sub_0000000140A0E6C0(void*, int);   // 0x0000000140A0E6C0

// 0x0000000140A0EF10
void* sub_0000000140A0EF10(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A0E6C0(pArg1, nArg2);
    unsigned int nLocal2 = sub_0000000140A0E5D0((Object_140A0E5D0*)pArg1);
    return &((char*)pLocal1)[nLocal2];
}
