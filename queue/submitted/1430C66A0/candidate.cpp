// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C66A0;
struct Object_1430C66A0_1;
struct Object_1430C66A0
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_1430C66A0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};


// 0x00000001430C66A0
bool sub_00000001430C66A0(Object_1430C66A0* pArg1, Object_1430C66A0_1* pArg2)
{
    return pArg1->n38 != pArg2->n1C;
}
