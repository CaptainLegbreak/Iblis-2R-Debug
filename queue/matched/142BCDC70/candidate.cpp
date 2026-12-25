// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BCDC70;
struct Object_142BCDC70_1;
struct Object_142BCDC70
{
    Object_142BCDC70_1* p00;            // 0x00
};
struct Object_142BCDC70_1
{
    char _unk0x00[0x15660];
    unsigned char n15660;               // 0x15660
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142BCDC70
void sub_0000000142BCDC70(Object_142BCDC70* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p00->n15660;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
}
