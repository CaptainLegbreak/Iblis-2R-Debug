// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414A4460;
struct Object_1414C6B30;
struct Object_1414C6B30_1;
struct Object_1414C6B30
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1414C6B30_1
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};

void* sub_00000001413844A0(void*);   // 0x00000001413844A0
void sub_00000001414A4460(void*, Object_1414A4460*, float);   // 0x00000001414A4460
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
void sub_0000000141545C70(void*);   // 0x0000000141545C70

// 0x00000001414C6B30
void sub_00000001414C6B30(Object_1414C6B30_1* pArg1, Object_1414C6B30* pArg2)
{
    if (sub_00000001414C60D0(&pArg2->nB8))
    {
        sub_0000000141545C70(sub_00000001413844A0(&pArg2->nB8));
    }
    void* pLocal1 = pArg1->p00;
    sub_00000001414A4460(pLocal1, (Object_1414A4460*)pArg2, pArg1->f08);
}
