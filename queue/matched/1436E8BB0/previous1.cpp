// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E8BB0;
struct Object_1436E8BB0
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_00000001437000B0(void*, void*, void*, int, int);   // 0x00000001437000B0

// 0x00000001436E8BB0
void sub_00000001436E8BB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_00000001437000B0(pArg2, pArg3, pArg4, ((Object_1436E8BB0*)sub_00000001414C0AC0(pLocal1, 0))->n00, 0);
}
