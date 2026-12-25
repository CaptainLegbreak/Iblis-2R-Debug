// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0E5D0;
struct Object_140A0E5F0;

int sub_0000000140A0E5D0(Object_140A0E5D0*);   // 0x0000000140A0E5D0
int sub_0000000140A0E5F0(Object_140A0E5F0*);   // 0x0000000140A0E5F0

// 0x0000000140A0E610
int sub_0000000140A0E610(void* pArg1)
{
    int nLocal1 = sub_0000000140A0E5D0((Object_140A0E5D0*)pArg1);
    return nLocal1 + sub_0000000140A0E5F0((Object_140A0E5F0*)pArg1);
}
