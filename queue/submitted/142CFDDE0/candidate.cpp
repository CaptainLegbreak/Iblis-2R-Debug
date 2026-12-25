// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CFDDE0;
struct Object_142CFDDE0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001406ED0A0(void*);   // 0x00000001406ED0A0
bool sub_0000000142CA8040(void*);   // 0x0000000142CA8040

// 0x0000000142CFDDE0
void* sub_0000000142CFDDE0(Object_142CFDDE0* pArg1)
{
    return sub_0000000142CA8040(pArg1) ? sub_00000001406ED0A0(pArg1->p18) : 0;
}
