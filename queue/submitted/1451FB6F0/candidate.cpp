// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall SysAllocString(void*);
struct Object_1451FB6F0;
struct Object_1451FB6F0
{
    void* p00;                          // 0x00
};

void sub_0000000143A44424(int);   // 0x0000000143A44424
bool sub_00000001451FC5D0(void*);   // 0x00000001451FC5D0

// 0x00000001451FB6F0
void* sub_00000001451FB6F0(Object_1451FB6F0* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        pArg1->p00 = 0;
    }
    else
    {
        pArg1->p00 = SysAllocString(pArg2);
        if (sub_00000001451FC5D0(pArg1))
        {
            sub_0000000143A44424(-0x7FF8FFF2);
        }
    }
    return pArg1;
}
