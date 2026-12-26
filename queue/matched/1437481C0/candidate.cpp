// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437487F0;
struct Object_143749350;
struct Object_1437481C0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437481C0
{
    unsigned int n00;                   // 0x00
};

void sub_0000000143748270(void*, int, void*);   // 0x0000000143748270
void* sub_00000001437487F0(void*, unsigned short, Object_1437487F0*);   // 0x00000001437487F0
void* sub_0000000143749350(Object_143749350*, void*, void*);   // 0x0000000143749350

struct Result_1437481C0
{
    int nError;
    unsigned int nValue;
};

// 0x00000001437481C0
void* sub_00000001437481C0(void* pArg1, unsigned short nArg2, Object_1437481C0* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        Result_1437481C0 tLocal1;
        sub_00000001437487F0(&tLocal1, nArg2, (Object_1437487F0*)pArg3);
        if (tLocal1.nError)
        {
            unsigned short nLocal2 = 0;
            sub_0000000143749350((Object_143749350*)pArg1, &tLocal1, &nLocal2);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = tLocal1.nValue;
    }
    sub_0000000143748270(pArg1, pArg3->n00 & 0xFFFFFF, pArg3);
    return pArg1;
}
