// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414DAAA0;
struct Object_1414DAAA0_1;
struct Object_1414DAAA0_2;
struct Object_1414DAAA0
{
    void* p00;                          // 0x00
};
struct Object_1414DAAA0_1
{
    void* p00;                          // 0x00
};
struct Object_1414DAAA0_2
{
    void* _unk0x00[1];
};

extern void* g_0000000145F5A838;   // 0x0000000145F5A838

// 0x00000001414DAAA0
void* Element_140F13910(Object_1414DAAA0* pArg1, Object_1414DAAA0_1* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        *(Object_1414DAAA0_2*)&pArg1->p00 = *(Object_1414DAAA0_2*)&pArg2->p00;
        pArg2->p00 = g_0000000145F5A838;
    }
    return pArg1;
}
