// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A22E0;

void* sub_00000001429A1CE0(void*);   // 0x00000001429A1CE0
void sub_00000001429A22E0(Object_1429A22E0*, unsigned char, int);   // 0x00000001429A22E0

// 0x0000000142995560
void sub_0000000142995560(void* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = sub_00000001429A1CE0(pArg1);
    if (pLocal1)
    {
        sub_00000001429A22E0((Object_1429A22E0*)pLocal1, nArg2, nArg3);
    }
}
