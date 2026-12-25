// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BF8B0_1;
struct Object_1430C3750;
struct Object_1430C3750
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
};

struct Object_1430BF8B0
{
    void* sub_00000001430BF8B0(Object_1430BF8B0_1*);   // 0x00000001430BF8B0
    void* _unk0x00[1];
};
void* sub_0000000142C867D0(void*);   // 0x0000000142C867D0
void* sub_00000001430C3430(void*);   // 0x00000001430C3430

// 0x00000001430C3750
void* sub_00000001430C3750(Object_1430C3750* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    sub_0000000142C867D0(&pArg1->n28);
    ((Object_1430BF8B0*)pArg1)->sub_00000001430BF8B0((Object_1430BF8B0_1*)sub_00000001430C3430(pArg2));
    return pArg1;
}
