// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144998810;
struct Object_144998810_1;
struct Object_144998810
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_144998810_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void sub_0000000144832340(void*, void*);   // 0x0000000144832340
void* sub_0000000144835990(void*);   // 0x0000000144835990

// 0x0000000144998810
void* sub_0000000144998810(Object_144998810* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144832340(pArg1, sub_0000000144835990(pArg3));
    pArg1->p28 = ((Object_144998810_1*)sub_0000000140600B90(pArg2))->p00;
    return pArg1;
}
