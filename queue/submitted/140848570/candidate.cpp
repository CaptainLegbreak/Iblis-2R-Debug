// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140848570;
struct Object_140848570
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0

// 0x0000000140848570
int sub_0000000140848570(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140848570* pLocal2 = (Object_140848570*)sub_000000014038E6C0(nArg1, nArg2);
    int nLocal1;
    if (pLocal2)
    {
        nLocal1 = pLocal2->a08[nArg3];
    }
    else
    {
        nLocal1 = 0x1506;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}
