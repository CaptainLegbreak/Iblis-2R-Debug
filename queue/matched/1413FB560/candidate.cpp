// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_1413FB560;
struct Object_1413FB560
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0
void* sub_00000001413F6A70(void*);   // 0x00000001413F6A70

// 0x00000001413FB560
void* sub_00000001413FB560(Object_1413FB560* pArg1)
{
    return (int*)sub_00000001413F6A70(pArg1) + ((long long)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n28)));
}
