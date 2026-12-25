// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D5E70;
struct Object_1437D5E70
{
    int n00;                            // 0x00
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160
void sub_00000001437D58C0(void*, void*);   // 0x00000001437D58C0
bool sub_00000001437D5B20();   // 0x00000001437D5B20

// 0x00000001437D5E70
void sub_00000001437D5E70(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (false)
    {
        sub_000000014093D850(&pArg2);
    }
    if (false)
    {
        sub_0000000140DFE360(&nArg3);
    }
    if (sub_00000001437D5B20())
    {
        sub_00000001437D58C0(pArg1, g_00000001483CA1F1);
        return;
    }
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_0000000143700160(pArg1, ((Object_1437D5E70*)sub_00000001414C0AC0(pLocal1, 0))->n00);
}
