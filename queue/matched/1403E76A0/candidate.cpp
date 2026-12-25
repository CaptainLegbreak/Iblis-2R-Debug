// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E76A0;
struct sub_0000000140385C90;
struct Object_1403E76A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
};

void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_0000000140355A50(int*, void*);   // 0x0000000140355A50
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E8CC0(int);   // 0x00000001403E8CC0
int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0

// 0x00000001403E76A0
void* sub_00000001403E76A0(int* pArg1, void* pArg2)
{
    Object_1403E76A0* pLocal1 = (Object_1403E76A0*)sub_00000001403E8CC0(*pArg1);
    if (!pLocal1)
    {
        sub_0000000140355A50((int*)pArg2, nullptr);
        return pArg2;
    }
    int nLocal2;
    ((sub_0000000140385C90*)(&nLocal2))->sub_0000000140385C90::sub_0000000140385C90();
    int nLocal3 = 0;
    nLocal2 = sub_00000001403EB1D0((int*)(&pLocal1->n28), &nLocal3);
    sub_0000000140355A00(pArg2, &nLocal2);
    sub_0000000140356B70(&nLocal2);
    return pArg2;
}
