// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418700;
struct Object_14342A080;
struct Object_14342A080_1;
struct Object_14342A080_2;
struct Object_14342A080
{
    Object_14342A080_1* p00;            // 0x00
    int n08;                            // 0x08
};
struct Object_14342A080_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
};
struct Object_14342A080_2
{
    unsigned short n00;                 // 0x00
};

int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
bool sub_0000000143418700(Object_143418700*, int);   // 0x0000000143418700

// 0x000000014342A080
int sub_000000014342A080(int nArg1, void* pArg2)
{
    Object_14342A080* pLocal2 = (Object_14342A080*)pArg2;
    unsigned int nLocal1;
    if (nArg1 == pLocal2->n08 + 1)
    {
        unsigned int nLocal3;
        if (pLocal2->p00->n28 < pLocal2->p00->n2C && ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28] < 0xD800)
        {
            nLocal3 = ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28];
            ++pLocal2->p00->n28;
        }
        else
        {
            nLocal3 = sub_0000000143417F50((Object_143417F50*)pLocal2->p00);
        }
        nLocal1 = nLocal3;
        ++pLocal2->n08;
    }
    else
    {
        if (nArg1 == pLocal2->n08)
        {
            unsigned int nLocal7;
            if (pLocal2->p00->n28 > 0 && ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28 - 1] < 0xD800)
            {
                void* pLocal4 = pLocal2->p00->p30;
                int nLocal5 = pLocal2->p00->n28 - 1;
                pLocal2->p00->n28 = nLocal5;
                unsigned long long nLocal6 = (long long)nLocal5 << 1;
                nLocal7 = ((Object_14342A080_2*)((char*)pLocal4 + nLocal6))->n00;
            }
            else
            {
                nLocal7 = sub_00000001434180D0((Object_1434180D0*)pLocal2->p00);
            }
            nLocal1 = nLocal7;
            int nLocal8;
            if (pLocal2->p00->n28 < pLocal2->p00->n2C && ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28] < 0xD800)
            {
                nLocal8 = ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28];
                ++pLocal2->p00->n28;
            }
            else
            {
                nLocal8 = sub_0000000143417F50((Object_143417F50*)pLocal2->p00);
            }
        }
        else
        {
            sub_0000000143418700((Object_143418700*)pLocal2->p00, nArg1 - pLocal2->n08 - 1);
            unsigned int nLocal9;
            if (pLocal2->p00->n28 < pLocal2->p00->n2C && ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28] < 0xD800)
            {
                nLocal9 = ((unsigned short*)pLocal2->p00->p30)[pLocal2->p00->n28];
                ++pLocal2->p00->n28;
            }
            else
            {
                nLocal9 = sub_0000000143417F50((Object_143417F50*)pLocal2->p00);
            }
            nLocal1 = nLocal9;
            pLocal2->n08 = nArg1;
        }
    }
    if (nLocal1 <= 0xFFFF)
    {
        return *(unsigned short*)((char*)&nLocal1 + 0);
    }
    else
    {
        return 0;
    }
}
