// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140715F30;
struct Object_140715F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140715F30
int sub_0000000140715F30(Object_140715F30* pArg1, int nArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"ptRect", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 122), 0));
    return nArg2 >= pArg1->n00 && nArg2 < pArg1->n08 && nArg3 >= pArg1->n04 && nArg3 < pArg1->n0C ? 1 : 0;
}
