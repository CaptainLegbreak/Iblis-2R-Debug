// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D30E0;
struct Object_1418D30E0_1;
struct Object_1418D30E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    unsigned long long n48;             // 0x48
    unsigned long long n50;             // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Object_1418D30E0_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};

void* sub_00000001418D1FB0(void*);   // 0x00000001418D1FB0

// 0x00000001418D30E0
void* sub_00000001418D30E0(Object_1418D30E0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!pArg3)
    {
        pArg3 = pArg1->p18;
    }
    pArg1->n48 = 1;
    pArg1->n50 = 1;
    unsigned long long nLocal1 = (unsigned long long)sub_00000001418D1FB0(&pArg1->n00);
    while ((void*)nLocal1 < pArg3)
    {
        if (((Object_1418D30E0_1*)nLocal1)->n00 == 13)
        {
            if ((void*)(nLocal1 + 1) < pArg3 && (char)((unsigned char*)((void*)nLocal1))[1] == 10)
            {
                ++pArg1->n48;
                pArg1->n50 = 1;
                ++nLocal1;
            }
            else
            {
                ++pArg1->n48;
                pArg1->n50 = 1;
            }
        }
        else
        {
            if (((Object_1418D30E0_1*)nLocal1)->n00 == 10)
            {
                ++pArg1->n48;
                pArg1->n50 = 1;
            }
            else
            {
                ++pArg1->n50;
            }
        }
        ++nLocal1;
    }
    pArg1->n58 = nArg4;
    pArg1->n5C = nArg5;
    return pArg2;
}
