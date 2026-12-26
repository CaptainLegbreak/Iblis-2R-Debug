// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143005EA0;
struct Object_143006080;
struct Object_143006080_1;
struct Object_143006080_2;
struct Object_143006080_3;
struct Object_143006080
{
    void* p00;                          // 0x00
};
struct Object_143006080_2
{
    Object_143006080_2() = default; Object_143006080_2(int);
    char _unk0x00[132];
};
struct Object_143006080_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    Object_143006080_2 a84[1];
};
struct Object_143006080_3
{
    int n00;
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

bool sub_0000000143005EA0(Object_143005EA0*, void*, void*, int, float, void*);   // 0x0000000143005EA0

// 0x0000000143006080
bool sub_0000000143006080(Object_143006080* pArg1, void* pArg2, Object_143006080_1* pArg3, float fArg4, Object_143006080_3* pArg5)
{
    if (!pArg1->p00)
    {
        return false;
    }
    if (sub_0000000143005EA0((Object_143005EA0*)pArg1, pArg2, &pArg3->n00, 3, fArg4, pArg5))
    {
        return true;
    }
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000143005EA0((Object_143005EA0*)pArg1, pArg2, &pArg3->a84[0], 1, fArg4, &pArg5->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000143005EA0((Object_143005EA0*)pArg1, pArg2, &pArg3->a84[1], 1, fArg4, &pArg5->n04));
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000143005EA0((Object_143005EA0*)pArg1, pArg2, &pArg3->a84[2], 1, fArg4, &pArg5->n08));
    return *(bool*)&nLocal1;
}
