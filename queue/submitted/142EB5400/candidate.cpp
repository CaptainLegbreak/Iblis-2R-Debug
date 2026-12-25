// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB5400;
struct Object_142EB5400
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

float sub_00000001441EB8A0(void*);   // 0x00000001441EB8A0

// 0x0000000142EB5400
float sub_0000000142EB5400(Object_142EB5400* pArg1)
{
    float fLocal1 = 1.0f;
    if (pArg1->p08)
    {
        fLocal1 = sub_00000001441EB8A0(pArg1->p08);
    }
    return fLocal1;
}
