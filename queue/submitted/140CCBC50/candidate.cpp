// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCBC50;
struct Object_140CCBC50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};


// 0x0000000140CCBC50
bool sub_0000000140CCBC50(void* pArg1)
{
    Object_140CCBC50* pLocal1 = (Object_140CCBC50*)pArg1;
    return pLocal1 && (pLocal1->n04 == 4 || pLocal1->n04 == 5);
}
