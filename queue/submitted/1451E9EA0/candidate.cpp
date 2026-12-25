// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E9EA0;
struct Object_1451E9EA0_1;
struct Object_1451E9EA0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1451E9EA0_1
{
    void* p00;                          // 0x00
};

void sub_00000001451EAE40(void*, void*);   // 0x00000001451EAE40

// 0x00000001451E9EA0
void* sub_00000001451E9EA0(Object_1451E9EA0* pArg1, void* pArg2, Object_1451E9EA0_1* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_00000001451EAE40(pLocal1, pArg2);
    pArg1->p28 = pArg3->p00;
    pArg1->p30 = pArg4;
    return pArg1;
}
