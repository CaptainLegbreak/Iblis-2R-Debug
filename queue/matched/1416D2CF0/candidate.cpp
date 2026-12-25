// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E630_1;

int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D7000(void*, void*, void*, void*, float);   // 0x00000001416D7000
void* sub_00000001416EC6C0(void*, void*, Object_14041E630_1*, void*, int);   // 0x00000001416EC6C0

// 0x00000001416D2CF0
void* sub_00000001416D2CF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, float fArg5, int nArg6)
{
    if (sub_00000001416D2EF0())
    {
        sub_00000001416D7000(pArg1, pArg2, pArg3, pArg4, fArg5);
        return pArg1;
    }
    else
    {
        sub_00000001416EC6C0(pArg1, pArg2, (Object_14041E630_1*)pArg3, pArg4, nArg6);
        return pArg1;
    }
}
