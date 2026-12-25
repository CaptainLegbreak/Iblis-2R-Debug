// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431088A0;
struct Object_1431088A0_1;
struct Object_1431088A0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_1431088A0_1
{
    Object_1431088A0* p00;              // 0x00
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001431088A0
void sub_00000001431088A0(Object_1431088A0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p50;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
}
