// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B80;
struct Object_1434343D0;
struct Object_14342DC80;
struct Object_14342DC80_1;
struct Object_14342DC80
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0x4];
    unsigned short n18;                 // 0x18
    char _unk0x1A[0xE];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_14342DC80_1
{
    unsigned short n00;                 // 0x00
};

unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
int sub_00000001434306C0(void*, int);   // 0x00000001434306C0
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
bool sub_0000000143434410(unsigned short);   // 0x0000000143434410
bool sub_0000000143434470(unsigned short);   // 0x0000000143434470
bool sub_00000001434344A0(unsigned short);   // 0x00000001434344A0

// 0x000000014342DC80
int sub_000000014342DC80(Object_14342DC80* pArg1, unsigned int nArg2, int nArg3)
{
    unsigned short nLocal1 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
    Object_14342DC80_1* pLocal2;
    if ((char)sub_0000000143434470(nLocal1))
    {
        return -1;
    }
    else
    {
        if (nLocal1 < pArg1->n12)
        {
            if ((char)sub_00000001434344A0(nLocal1))
            {
                nArg3 -= 0x1161;
                if (nArg3 >= 0 && nArg3 < 21)
                {
                    return ((nArg2 - 0x1100) * 21 + nArg3) * 28 + 0xAC00;
                }
                else
                {
                    return -1;
                }
            }
            else
            {
                if ((char)sub_00000001434343D0((Object_1434343D0*)pArg1, nLocal1))
                {
                    nArg3 -= 0x11A7;
                    if ((char)sub_0000000143434410(*(unsigned short*)&nArg2) && nArg3 > 0 && nArg3 < 28)
                    {
                        return nArg2 + nArg3;
                    }
                    else
                    {
                        return -1;
                    }
                }
                else
                {
                    pLocal2 = (Object_14342DC80_1*)((short*)pArg1->p30 + (nLocal1));
                    if (nLocal1 > pArg1->n10)
                    {
                        pLocal2 = (Object_14342DC80_1*)((short*)pLocal2 + ((pLocal2->n00 & 31) + 1));
                    }
                }
            }
        }
        else
        {
            if (nLocal1 < pArg1->n18 || nLocal1 >= 0xFE00)
            {
                return -1;
            }
            else
            {
                pLocal2 = (Object_14342DC80_1*)((char*)((short*)pArg1->p28 + (nLocal1)) - ((unsigned long long)(unsigned int)pArg1->n18 << 1));
            }
        }
    }
    if (nArg3 < 0 || nArg3 > 0x10FFFF)
    {
        return -1;
    }
    return sub_00000001434306C0(pLocal2, nArg3) >> 1;
}
