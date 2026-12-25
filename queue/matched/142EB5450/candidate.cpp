// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB5450;
struct Object_142EB5450
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001441F7A00(void*, float);   // 0x00000001441F7A00

// 0x0000000142EB5450
void sub_0000000142EB5450(Object_142EB5450* pArg1, float fArg2)
{
    if (pArg1->p08)
    {
        sub_00000001441F7A00(pArg1->p08, fArg2);
    }
}
