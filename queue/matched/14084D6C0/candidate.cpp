// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14084D6C0;
struct Object_14084D6C0
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0

// 0x000000014084D6C0
int sub_000000014084D6C0(unsigned char nArg1, int nArg2)
{
    Object_14084D6C0* pLocal2 = (Object_14084D6C0*)sub_000000014038E6C0(nArg1, nArg2);
    int nLocal1;
    if (pLocal2)
    {
        nLocal1 = pLocal2->a08[1];
    }
    else
    {
        nLocal1 = 0x1506;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}
