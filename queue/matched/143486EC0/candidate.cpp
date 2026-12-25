// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143486EC0;
struct Object_143486EC0
{
    char _unk0x00[0x8];
    unsigned char a08[192];
    int aC8[64];
    int a1C8[64];
    int a2C8[1];
};

int sub_00000001434893A0(void*, int, int, int);   // 0x00000001434893A0

// 0x0000000143486EC0
unsigned char sub_0000000143486EC0(Object_143486EC0* pArg1, int nArg2)
{
    if ((unsigned int)nArg2 <= 127)
    {
        return (unsigned char)pArg1->a08[nArg2];
    }
    else
    {
        if ((unsigned int)nArg2 <= 0x7FF)
        {
            return pArg1->aC8[nArg2 & 63] & 1 << (nArg2 >> 6) ? true : false;
        }
        else
        {
            if ((unsigned int)nArg2 < 0xD800 || (nArg2 >= 0xE000 && nArg2 <= 0xFFFF))
            {
                int nLocal1 = nArg2 >> 12;
                unsigned int nLocal2 = (unsigned int)pArg1->a1C8[nArg2 >> 6 & 63] >> nLocal1 & 0x10001;
                if (nLocal2 <= 1)
                {
                    return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
                }
                else
                {
                    return (unsigned char)sub_00000001434893A0(pArg1, nArg2, pArg1->a2C8[nLocal1], pArg1->a2C8[nLocal1 + 1]);
                }
            }
            else
            {
                if ((unsigned int)nArg2 <= 0x10FFFF)
                {
                    return (unsigned char)sub_00000001434893A0(pArg1, nArg2, pArg1->a2C8[13], pArg1->a2C8[17]);
                }
                else
                {
                    return 0;
                }
            }
        }
    }
}
