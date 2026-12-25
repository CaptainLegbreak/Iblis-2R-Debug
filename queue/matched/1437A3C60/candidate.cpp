// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A3C60;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A3C60
{
    unsigned int n00;                   // 0x00
};

int sub_00000001437A3D00(int, void*, void*);   // 0x00000001437A3D00
int sub_00000001437A4400(unsigned short, void*, void*);   // 0x00000001437A4400

// 0x00000001437A3C60
int sub_00000001437A3C60(unsigned short nArg1, void* pArg2, Object_1437A3C60* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        int nLocal2;
        int nLocal1 = sub_00000001437A4400(nArg1, &nLocal2, pArg3);
        if (nLocal1)
        {
            return nLocal1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nLocal2;
    }
    return sub_00000001437A3D00(pArg3->n00 & 0xFFFFFF, pArg2, pArg3);
}
