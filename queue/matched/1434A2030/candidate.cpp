// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A2030;
struct Object_1434A2030_1;
struct Object_1434A2030_2;
struct Object_1434A2030
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_1434A2030_1
{
    int n00;                            // 0x00
};
struct Object_1434A2030_2
{
    unsigned short n00;                 // 0x00
};


// 0x00000001434A2030
bool sub_00000001434A2030(Object_1434A2030* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = nArg2 & 0xFFFFFFF;
    if (!nLocal1)
    {
    }
    else
    {
        if (nArg2 == nLocal1)
        {
            Object_1434A2030_1* pLocal2 = (Object_1434A2030_1*)((int*)pArg1->p08 + nArg2);
            int nLocal3 = pLocal2->n00;
            void* pLocal4 = pLocal2;
            return nLocal3 == 3 && ((unsigned short*)pLocal4)[2] == 0x2205 && ((unsigned short*)pLocal4)[3] == 0x2205 && ((unsigned short*)pLocal4)[4] == 0x2205 ? true : false;
        }
        else
        {
            if (nArg2 >> 28 == 6)
            {
                Object_1434A2030_2* pLocal5;
                if ((int)nLocal1 < pArg1->n30)
                {
                    pLocal5 = (Object_1434A2030_2*)((short*)pArg1->p28 + nLocal1);
                }
                else
                {
                    pLocal5 = (Object_1434A2030_2*)((short*)pArg1->p10 + (nLocal1 - pArg1->n30));
                }
                int nLocal6 = pLocal5->n00;
                if (nLocal6 == 0x2205)
                {
                    return ((unsigned short*)pLocal5)[1] == 0x2205 && ((unsigned short*)pLocal5)[2] == 0x2205 && !((unsigned short*)pLocal5)[3] ? true : false;
                }
                else
                {
                    if (nLocal6 == 0xDC03)
                    {
                        return ((unsigned short*)pLocal5)[1] == 0x2205 && ((unsigned short*)pLocal5)[2] == 0x2205 && ((unsigned short*)pLocal5)[3] == 0x2205 ? true : false;
                    }
                    else
                    {
                        return false;
                    }
                }
            }
        }
    }
    return false;
}
