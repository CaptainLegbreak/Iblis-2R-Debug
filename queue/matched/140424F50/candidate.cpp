// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140424F50;
struct Object_140424F50
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

int sub_0000000140423F20(void*, int, void*);   // 0x0000000140423F20

// 0x0000000140424F50
int sub_0000000140424F50(Object_140424F50* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; pArg1 = (Object_140424F50*)(&pArg1->n04))
    {
        nLocal1 = sub_0000000140423F20(&nArg4, nLocal1, pArg1);
    }
    return nLocal1;
}
