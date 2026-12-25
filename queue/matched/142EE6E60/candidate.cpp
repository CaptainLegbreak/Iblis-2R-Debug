// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EE6E60;
struct Object_142EE6E60_1;
struct Object_142EE6E60_2;
struct Object_142EE6E60
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142EE6E60_1
{
    Object_142EE6E60* p00;              // 0x00
    Object_142EE6E60_2* p08;            // 0x08
};
struct Object_142EE6E60_2
{
    void* p00;                          // 0x00
};


// 0x0000000142EE6E60
bool sub_0000000142EE6E60(Object_142EE6E60_1* pArg1, void* pArg2, void* pArg3)
{
    return pArg1->p00->n04 ? ((bool (*)(void*, void*))pArg1->p08->p00)(pArg2, pArg3) : ((bool (*)(void*, void*))pArg1->p08->p00)(pArg3, pArg2);
}
