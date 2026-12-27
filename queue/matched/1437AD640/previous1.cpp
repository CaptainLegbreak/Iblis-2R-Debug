// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AD640;
struct Object_1437AD640
{
    char _unk0x00[0x4];
};

extern unsigned char g_000000014826FC10[];   // 0x000000014826FC10
void* sub_00000001437ADCD0(void*);   // 0x00000001437ADCD0

// 0x00000001437AD640
bool sub_00000001437AD640(unsigned char* pArg1, unsigned long long* pArg2, unsigned char* pArg3, Object_1437AD640* pArg4)
{
    unsigned char* pLocal1 = pArg3;
    unsigned char* pLocal2 = pArg1;
    if (*pArg2 < (unsigned long long)sub_00000001437ADCD0(pArg4))
        return false;
    unsigned char* pLocal3 = pLocal2;
    while (pArg4 >= (Object_1437AD640*)4)
    {
        unsigned char nLocal4 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal5 = nLocal4;
        unsigned char nLocal6 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal7 = nLocal6;
        unsigned char nLocal8 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal9 = nLocal8;
        unsigned char nLocal10 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal11 = nLocal10;
        if (nLocal5 == 255 || nLocal7 == 255 || nLocal9 == 255 || nLocal11 == 255)
            return false;
        unsigned int nLocal12 = nLocal5 << 18 | nLocal7 << 12 | nLocal9 << 6 | nLocal11;
        *pLocal2 = (unsigned char)(nLocal12 >> 16 & 0xFF);
        ++pLocal2;
        *pLocal2 = (unsigned char)(nLocal12 >> 8 & 0xFF);
        ++pLocal2;
        *pLocal2 = (unsigned char)(nLocal12 & 0xFF);
        ++pLocal2;
        --pArg4;
    }
    if (pArg4 == (Object_1437AD640*)1)
        return false;
    if (pArg4 >= (Object_1437AD640*)2)
    {
        unsigned char nLocal13 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal14 = nLocal13;
        unsigned char nLocal15 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
        ++pLocal1;
        unsigned char nLocal16 = nLocal15;
        int nLocal17;
        if (pArg4 == (Object_1437AD640*)3)
        {
            nLocal17 = g_000000014826FC10[(unsigned long long)(unsigned int)*pLocal1];
            ++pLocal1;
        }
        else
            nLocal17 = 0;
        unsigned char nLocal18 = (unsigned char)nLocal17;
        if (nLocal14 == 255 || nLocal16 == 255 || nLocal18 == 255)
            return false;
        unsigned int nLocal19 = nLocal14 << 18 | nLocal16 << 12 | nLocal18 << 6;
        *pLocal2 = (unsigned char)(nLocal19 >> 16 & 0xFF);
        ++pLocal2;
        if (pArg4 == (Object_1437AD640*)3)
        {
            *pLocal2 = (unsigned char)(nLocal19 >> 8 & 0xFF);
            ++pLocal2;
        }
    }
    *pArg2 = (long long)pLocal2 - (long long)pLocal3;
    return true;
}
