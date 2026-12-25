// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434347B0;

unsigned short sub_00000001434347B0(Object_1434347B0*, unsigned short*, unsigned short**);   // 0x00000001434347B0

// 0x00000001434313D0
void* sub_00000001434313D0(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg2 < pArg3 && sub_00000001434347B0((Object_1434347B0*)pArg1, (unsigned short*)pArg2, (unsigned short**)(&pArg3)) > 255)
    {
    }
    return pArg3;
}
