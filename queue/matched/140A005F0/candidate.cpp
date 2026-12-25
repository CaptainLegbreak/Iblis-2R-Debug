// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_140A005F0;
struct Object_140A005F0
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409FD770(void*, int, void*, void*);   // 0x00000001409FD770

// 0x0000000140A005F0
int sub_0000000140A005F0(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        int nLocal2;
        int nLocal1;
        sub_00000001409FD770(pArg1, nArg3, &nLocal1, &nLocal2);
        nLocal1 <<= 8;
        return nLocal1;
    case 1:
    {
        Object_140A005F0* pLocal3 = (Object_140A005F0*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pArg1), (short)(*(unsigned short*)&nArg3));
        return pLocal3->n68 << 8;
    }
    }
    return 0;
}
