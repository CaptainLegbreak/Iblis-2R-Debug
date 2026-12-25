// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFE190;
struct Object_140CFE190
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

bool sub_0000000140CF9E40(void*, void*, void*);   // 0x0000000140CF9E40

// 0x0000000140CFE190
void* sub_0000000140CFE190(Object_140CFE190* pArg1, void* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
    {
        return pArg2;
    }
    void* pLocal1 = pArg1;
    pArg1 = (Object_140CFE190*)(&pArg1->n04);
    for (; pArg1 != pArg2; pArg1 = (Object_140CFE190*)(&pArg1->n04))
    {
        if (sub_0000000140CF9E40(&nArg3, pArg1, pLocal1))
        {
            pLocal1 = pArg1;
        }
    }
    return pLocal1;
}
