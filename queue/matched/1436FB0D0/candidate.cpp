// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FB0D0;
struct Object_1436FB0D0_1;
struct Object_1436FB0D0
{
    void* _unk0x00[2];
};
struct Object_1436FB0D0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void* sub_00000001436FB470(void*);   // 0x00000001436FB470
void sub_00000001436FC230(void*, void*);   // 0x00000001436FC230
void sub_00000001436FC510(void*);   // 0x00000001436FC510
void sub_00000001436FC5B0(void*, void*);   // 0x00000001436FC5B0

// 0x00000001436FB0D0
void* sub_00000001436FB0D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1436FB0D0 tLocal1;
    sub_00000001436FC230(&tLocal1, sub_00000001436FB470(pArg2));
    sub_00000001436FC5B0(pArg2, ((Object_1436FB0D0_1*)sub_0000000140C728F0(pArg3))->p00);
    sub_00000001436FC230(pArg1, &tLocal1);
    sub_00000001436FC510(&tLocal1);
    return pArg1;
}
