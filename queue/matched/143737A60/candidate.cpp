// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143737A60;
struct Object_143737A60_1;
struct Object_143737A60_2;
struct Object_143737A60
{
    void* p00;                          // 0x00
};
struct Object_143737A60_1
{
    void* p00;                          // 0x00
};
struct Object_143737A60_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000143737A60
void* sub_0000000143737A60(Object_143737A60* pArg1, int nArg2, int nArg3)
{
    Object_143737A60_2* pLocal1 = 0;
    Object_143737A60_1* pLocal2 = (Object_143737A60_1*)pArg1->p00;
    for (; pLocal2; pLocal2 = (Object_143737A60_1*)pLocal2->p00)
    {
        pLocal1 = (Object_143737A60_2*)((char*)pLocal2 - 96);
        if (pLocal1->n08 == nArg2 && pLocal1->n0C == nArg3 && pLocal1->n04 != 3)
        {
            break;
        }
    }
    return !pLocal2 ? 0 : pLocal1;
}
