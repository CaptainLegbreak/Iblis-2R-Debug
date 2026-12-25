// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435B0370;
struct Object_1435B0370_1;
struct Object_1435B0370
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B0370_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001435AFF40(void*, int, void*);   // 0x00000001435AFF40
bool sub_00000001435B02F0(void*, void*);   // 0x00000001435B02F0
bool sub_00000001435B1150(void*);   // 0x00000001435B1150
bool sub_00000001435B1190(void*);   // 0x00000001435B1190

// 0x00000001435B0370
bool sub_00000001435B0370(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if ((void*)((char*)pArg3 - (char*)pArg2) < (void*)8)
    {
        unsigned long long nLocal1 = (unsigned long long)pArg2;
        for (; (void*)nLocal1 < pArg3; ++nLocal1)
        {
            if (sub_00000001435B02F0(pArg1, (void*)nLocal1) != nArg4)
            {
                return false;
            }
        }
        return true;
    }
    unsigned long long nLocal2 = (unsigned long long)pArg2 / 8;
    unsigned long long nLocal3 = (unsigned long long)pArg3 / 8;
    unsigned char nLocal4 = (unsigned char)sub_00000001435B1190((void*)(8 - (unsigned long long)pArg2 % 8));
    if (nArg4)
    {
        if ((((Object_1435B0370*)((char*)pArg1 + nLocal2))->n00 & nLocal4) != nLocal4)
        {
            return false;
        }
        if (sub_00000001435AFF40((char*)pArg1 + nLocal2 + 1, 255, (void*)(nLocal3 - nLocal2 - 1)))
        {
            return false;
        }
        unsigned int nLocal5 = (unsigned int)((unsigned long long)pArg3 % 8);
        if (nLocal5)
        {
            unsigned char nLocal6 = (unsigned char)sub_00000001435B1150((void*)(unsigned long long)nLocal5);
            if ((((Object_1435B0370_1*)((char*)pArg1 + nLocal3))->n00 & nLocal6) != nLocal6)
            {
                return false;
            }
        }
    }
    else
    {
        if (((Object_1435B0370*)((char*)pArg1 + nLocal2))->n00 & nLocal4)
        {
            return false;
        }
        if (sub_00000001435AFF40((char*)pArg1 + nLocal2 + 1, 0, (void*)(nLocal3 - nLocal2 - 1)))
        {
            return false;
        }
        unsigned int nLocal7 = (unsigned int)((unsigned long long)pArg3 % 8);
        if (nLocal7)
        {
            unsigned char nLocal8 = (unsigned char)sub_00000001435B1150((void*)(unsigned long long)nLocal7);
            if (((Object_1435B0370_1*)((char*)pArg1 + nLocal3))->n00 & nLocal8)
            {
                return false;
            }
        }
    }
    return true;
}
