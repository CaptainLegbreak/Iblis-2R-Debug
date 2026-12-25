// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B85B10;
struct Object_140B85B10_1;
struct Object_140B85B10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B85B10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};


// 0x0000000140B85B10
bool sub_0000000140B85B10(Object_140B85B10* pArg1)
{
    Object_140B85B10_1* pLocal1 = (Object_140B85B10_1*)pArg1->p10;
    if (pArg1->n04 < pLocal1->n04)
    {
        return true;
    }
    if (pArg1->n00 > pLocal1->n00)
    {
        return true;
    }
    if (pArg1->n0C & 1)
    {
        return true;
    }
    if (pLocal1->n0C & 1)
    {
        return true;
    }
    return false;
}
