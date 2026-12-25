// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB5540;
struct Object_142EB5540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

float sub_00000001441EB580(void*);   // 0x00000001441EB580

// 0x0000000142EB5540
float sub_0000000142EB5540(Object_142EB5540* pArg1)
{
    float fLocal1 = 0.0f;
    if (pArg1->p08)
    {
        fLocal1 = sub_00000001441EB580(pArg1->p08);
    }
    return fLocal1;
}
