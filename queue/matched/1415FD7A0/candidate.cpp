// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FD7A0;
struct Object_1415FD7A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x138];
    float f140;                         // 0x140
    unsigned char n144;                 // 0x144
    unsigned char n145;                 // 0x145
    char _unk0x146[0x2];
    void* p148;                         // 0x148
    float f150;                         // 0x150
    unsigned char n154;                 // 0x154
};

extern char g_0000000145FA8FE0[];   // 0x0000000145FA8FE0
void* Object_1415B8B90(void*, void*, void*);   // 0x0000000140894C60

// 0x00000001415FD7A0
void* sub_00000001415FD7A0(Object_1415FD7A0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B8B90(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA8FE0;
    pArg1->f140 = 0.0f;
    pArg1->n144 = 1;
    pArg1->n145 = 1;
    pArg1->p148 = 0;
    pArg1->f150 = 0.0f;
    pArg1->n154 = 0;
    return pArg1;
}
