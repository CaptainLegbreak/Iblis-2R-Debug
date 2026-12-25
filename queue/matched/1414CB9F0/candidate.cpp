// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CBC00;

void sub_00000001414CBC00(Object_1414CBC00*);   // 0x00000001414CBC00
void sub_00000001414CBC90(void*);   // 0x00000001414CBC90
void* sub_00000001414CC130(void*);   // 0x00000001414CC130

// 0x00000001414CB9F0
void sub_00000001414CB9F0(void* pArg1)
{
    void* pLocal1 = sub_00000001414CC130(pArg1);
    if (pLocal1)
    {
        sub_00000001414CBC00((Object_1414CBC00*)pLocal1);
        sub_00000001414CBC90(pArg1);
    }
}
