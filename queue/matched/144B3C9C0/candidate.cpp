// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B3C9C0;
struct Object_144B3C9C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

bool sub_0000000144B3A0D0(void*, int);   // 0x0000000144B3A0D0
bool sub_0000000144B3A180(void*, int);   // 0x0000000144B3A180

// 0x0000000144B3C9C0
unsigned char sub_0000000144B3C9C0(Object_144B3C9C0* pArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = pArg1->n18;
    int nLocal3 = pArg1->n1C;
    if (nLocal2 != -1)
    {
        if (!nLocal2)
        {
            nLocal2 = 0x4000;
        }
        nLocal1 = (unsigned char)sub_0000000144B3A180(pArg1->p10, nLocal2);
    }
    if (nLocal1 && nLocal3 != -1)
    {
        if (!nLocal3)
        {
            nLocal3 = 0x4000;
        }
        nLocal1 = (unsigned char)sub_0000000144B3A0D0(pArg1->p10, nLocal3);
    }
    return (unsigned char)nLocal1;
}
