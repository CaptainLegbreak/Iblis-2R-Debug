// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143469190;
struct Object_143469190_1;
struct Object_143469190_2;
struct Object_143469190_3;
struct Object_143469190
{
    int n00;                            // 0x00
};
struct Object_143469190_1
{
    void* p00;                          // 0x00
};
struct Object_143469190_2
{
    char _unk0x00[0x8];
    Object_143469190_1* p08;            // 0x08
    char _unk0x10[0x8];
    Object_143469190_3* p18;            // 0x18
};
struct Object_143469190_3
{
    void* p00;                          // 0x00
};

char sub_0000000143468F30(int);   // 0x0000000143468F30

// 0x0000000143469190
void* sub_0000000143469190(Object_143469190_2* pArg1, int nArg2, Object_143469190* pArg3)
{
    if (!pArg3 || sub_0000000143468F30(pArg3->n00))
    {
        return 0;
    }
    if (!pArg1)
    {
        pArg3->n00 = 1;
        return 0;
    }
    else
    {
        switch (nArg2)
        {
        case 0:
            return pArg1->p08->p00;
        case 1:
            return pArg1->p18->p00;
        case 2:
        default:
            pArg3->n00 = 1;
            return 0;
        }
    }
}
