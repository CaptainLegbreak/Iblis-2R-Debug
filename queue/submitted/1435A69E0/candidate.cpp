// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A69E0;
struct Object_1435A69E0_1;
struct Object_1435A69E0_2;
struct Object_1435A69E0_3;
struct Object_1435A69E0_4;
struct Object_1435A69E0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_1435A69E0_1
{
    char n00;                           // 0x00
};
struct Object_1435A69E0_2
{
    unsigned long long n00;             // 0x00
};
struct Object_1435A69E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A69E0_4
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001404CC470(int);   // 0x00000001404CC470
// iblis: differs the caller takes one byte
int sub_00000001435A80D0(int, int);   // 0x00000001435A80D0
bool sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
// iblis: differs the caller takes one byte
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830
bool sub_00000001435EB4A0(char);   // 0x00000001435EB4A0

// 0x00000001435A69E0
unsigned char sub_00000001435A69E0(Object_1435A69E0* pArg1, Object_1435A69E0_2* pArg2, Object_1435A69E0_3* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned char nLocal2 = sub_00000001435A80D0(pArg1->n24, 8) == 8 ? true : false;
    unsigned long long nLocal1 = (unsigned long long)pArg4;
    void* pLocal3 = (void*)(nLocal1 + (unsigned long long)(unsigned int)nArg5);
    while (((Object_1435A69E0_1*)pArg2->n00)->n00 && (void*)nLocal1 < pLocal3)
    {
        char nLocal4 = ((Object_1435A69E0_1*)pArg2->n00)->n00;
        ++pArg2->n00;
        if (nLocal4 == 35)
        {
            pArg3->n00 = !pArg3->n00 ? 1 : 0;
            nLocal4 = ((Object_1435A69E0_1*)pArg2->n00)->n00;
            ++pArg2->n00;
            if (!nLocal4 || sub_00000001435EB4A0(nLocal4))
            {
                break;
            }
        }
        else
        {
            if (!pArg3->n00 && sub_00000001435EB4A0(nLocal4))
            {
                break;
            }
        }
        unsigned char nLocal5 = (unsigned char)nLocal4;
        if (pArg3->n00)
        {
            if (!sub_00000001435A8830(((Object_1435A69E0_1*)pArg2->n00)->n00))
            {
                return 0;
            }
            int nLocal6 = ((Object_1435A69E0_1*)pArg2->n00)->n00;
            ++pArg2->n00;
            nLocal5 = (unsigned char)sub_00000001435A87F0(nLocal4, nLocal6);
        }
        else
        {
            if (nLocal2)
            {
                nLocal5 = (unsigned char)sub_00000001404CC470(nLocal4);
            }
        }
        if (nLocal5 != ((Object_1435A69E0_4*)nLocal1)->n00)
        {
            break;
        }
        ++nLocal1;
    }
    if (pArg3->n00 && ((Object_1435A69E0_1*)pArg2->n00)->n00 == 35)
    {
        ++pArg2->n00;
        pArg3->n00 = 0;
    }
    return (unsigned char)(nLocal1 - (long long)pArg4);
}
