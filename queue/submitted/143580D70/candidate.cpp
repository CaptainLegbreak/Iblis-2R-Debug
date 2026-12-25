// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14357FE00_1;
struct Object_143582730;
struct Object_143582730_1;
struct Object_143582730_3;
struct Object_143580D70;
struct Object_143580D70_1;
struct Object_143580D70_2;
struct Object_143580D70_3;
struct Object_143580D70_4;
struct Object_143580D70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
};
struct Object_143580D70_1
{
    void* _unk0x00[3];
};
struct Object_143580D70_2
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143580D70_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143580D70_4
{
    void* _unk0x00[3];
};

bool sub_000000014357FE00(Object_14357FE00_1*, unsigned char, void*, int);   // 0x000000014357FE00
void* sub_0000000143582730(Object_143582730*, Object_143582730_1*, Object_143582730_3*);   // 0x0000000143582730

// 0x0000000143580D70
unsigned char sub_0000000143580D70(Object_143580D70* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4, Object_143580D70_3* pArg5)
{
    if (!pArg2 || !pArg1)
    {
        return 3;
    }
    if (nArg3 > nArg4 || nArg3 + (nArg4 - nArg3) > pArg1->n18)
    {
        return 3;
    }
    void* pLocal1 = pArg2;
    unsigned char nLocal2 = 0;
    unsigned int nLocal3 = nArg3;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        Object_143580D70_2* pLocal4 = (Object_143580D70_2*)((Object_143580D70_1*)pArg1->p10 + nLocal3);
        if (!sub_000000014357FE00((Object_14357FE00_1*)(&pLocal4->n08), 16, pLocal1, pLocal4->n04))
        {
            nLocal2 = 1;
            if (pArg5)
            {
                Object_143580D70_4 tLocal5;
                sub_0000000143582730((Object_143582730*)(&pArg5->n00), (Object_143582730_1*)(&tLocal5), (Object_143582730_3*)(&nLocal3));
            }
        }
        pLocal1 = &((char*)pLocal1)[pLocal4->n04];
    }
    return nLocal2 ? (unsigned char)8 : (unsigned char)0;
}
