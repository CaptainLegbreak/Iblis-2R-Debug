// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AEEBB0;
struct Object_144AEEBB0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

int sub_0000000144AEF2D0(void*);   // 0x0000000144AEF2D0

// 0x0000000144AEEBB0
unsigned char sub_0000000144AEEBB0(Object_144AEEBB0* pArg1)
{
    if (pArg1->n88)
    {
        return 1;
    }
    int nLocal1;
    if (!sub_0000000144AEF2D0(pArg1))
    {
        nLocal1 = 1;
    }
    else
    {
        nLocal1 = 0;
    }
    pArg1->n88 = *(unsigned char*)((char*)&nLocal1 + 0);
    return (unsigned char)(*(unsigned char*)((char*)&nLocal1 + 0));
}
