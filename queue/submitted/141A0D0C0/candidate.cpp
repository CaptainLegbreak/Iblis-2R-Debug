// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0D0C0;
struct Object_141A0D0C0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x4063];
    unsigned short n415C;               // 0x415C
    unsigned short n415E;               // 0x415E
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141A0D0C0
void* sub_0000000141A0D0C0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_141A0D0C0* pLocal1 = (Object_141A0D0C0*)pArg1;
    pLocal1->n415C = *(unsigned short*)&nArg3;
    pLocal1->n415E = *(unsigned short*)&nArg4;
    return memcpy(&pLocal1->nF8, pArg2, (long long)nArg3);
}
