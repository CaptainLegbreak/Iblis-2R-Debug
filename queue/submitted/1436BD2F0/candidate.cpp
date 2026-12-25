// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BD2F0;
struct Object_1436BD2F0_1;
struct Object_1436BD2F0_2;
struct Object_1436BD2F0_3;
struct Object_1436BD2F0
{
    int n00;                            // 0x00
};
struct Object_1436BD2F0_1
{
    void* p00;                          // 0x00
};
struct Object_1436BD2F0_2
{
    char n00;                           // 0x00
};
struct Object_1436BD2F0_3
{
    void* p00;                          // 0x00
};

int sub_00000001436D3E90(int);   // 0x00000001436D3E90
void* sub_0000000143AAF7A0(void*, void*, int);   // 0x0000000143AAF7A0
extern "C" int* _errno();

// 0x00000001436BD2F0
int sub_00000001436BD2F0(unsigned long long nArg1, Object_1436BD2F0_3* pArg2, int nArg3, Object_1436BD2F0_1* pArg4)
{
    ((Object_1436BD2F0*)_errno())->n00 = 0;
    pArg4->p00 = 0;
    while (((Object_1436BD2F0_2*)nArg1)->n00 && sub_00000001436D3E90((unsigned char)((Object_1436BD2F0_2*)nArg1)->n00))
    {
        ++nArg1;
    }
    if (((Object_1436BD2F0_2*)nArg1)->n00 == 45)
    {
        if (pArg2)
        {
            pArg2->p00 = (void*)nArg1;
        }
        return 2;
    }
    void* pLocal2;
    void* pLocal1 = sub_0000000143AAF7A0((void*)nArg1, &pLocal2, nArg3);
    if (pArg2)
    {
        pArg2->p00 = pLocal2;
    }
    if (((Object_1436BD2F0*)_errno())->n00 == 34)
    {
        return 1;
    }
    else
    {
        if ((void*)nArg1 == pLocal2)
        {
            return 2;
        }
    }
    pArg4->p00 = pLocal1;
    return 0;
}
