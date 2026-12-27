// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall LogicalToPhysicalPoint(void*, void*);
extern "C" __declspec(dllimport) int __stdcall SetPhysicalCursorPos(int, int);
struct Object_1436F27D0;
struct Object_1436F27D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_000000014B085C48;   // 0x000000014B085C48

// 0x00000001436F27D0
int sub_00000001436F27D0(Object_1436F27D0* pArg1)
{
    if (LogicalToPhysicalPoint(g_000000014B085C48, pArg1))
    {
        return SetPhysicalCursorPos(pArg1->n00, pArg1->n04);
    }
    return 0;
}
