// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CFDFC0;
struct Object_142CFDFC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001406ED0A0(void*);   // 0x00000001406ED0A0
bool sub_0000000142CA8680(void*);   // 0x0000000142CA8680

// 0x0000000142CFDFC0
void* sub_0000000142CFDFC0(Object_142CFDFC0* pArg1)
{
    return sub_0000000142CA8680(pArg1) ? sub_00000001406ED0A0(pArg1->p10) : 0;
}
