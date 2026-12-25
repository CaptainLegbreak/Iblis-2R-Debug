// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D0640;
struct Object_1433D0640
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

bool sub_00000001433CC3D0(void*, unsigned char);   // 0x00000001433CC3D0
bool sub_00000001433CE250(void*, void*, unsigned char);   // 0x00000001433CE250

// 0x00000001433D0640
unsigned char sub_00000001433D0640(void* pArg1, Object_1433D0640* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC3D0(pArg1, pArg2->n00));
    switch (pArg2->n00)
    {
    case 0:
    {
        void* pLocal2 = &pArg2->n08;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CE250(pArg1, pLocal2, 1));
    }
    }
    return (unsigned char)nLocal1;
}
