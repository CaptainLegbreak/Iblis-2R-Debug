// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C9AD0;
struct Object_1437C9AD0_1;
struct Object_1437C9AD0
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
};
struct Object_1437C9AD0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830

// 0x00000001437C9AD0
void* sub_00000001437C9AD0(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal2 = 0;
    unsigned long long nLocal1 = 0;
    unsigned char nLocal3 = 0;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        if (nLocal2 >= nArg2)
        {
            nLocal3 = 1;
        }
        if (((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n00 == 37)
        {
            if (!sub_00000001435A8830(((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n01) || !sub_00000001435A8830(((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n02))
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            if (!nLocal3)
            {
                ((Object_1437C9AD0_1*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)sub_00000001435A87F0(((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n01, ((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n02);
                ++nLocal2;
            }
            ++nLocal1;
            nLocal4 += 2;
        }
        else
        {
            if (!nLocal3)
            {
                ((Object_1437C9AD0_1*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)((Object_1437C9AD0*)((char*)pArg3 + nLocal4))->n00;
                ++nLocal2;
            }
            ++nLocal1;
        }
    }
    return (void*)nLocal1;
}
