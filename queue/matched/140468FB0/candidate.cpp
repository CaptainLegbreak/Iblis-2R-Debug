// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468FB0;
struct Object_140468FB0
{
    char _unk0x00[0x25];
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468FB0
void sub_0000000140468FB0(Object_140468FB0* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    Object_140468FB0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 385), 0));
    *pArg2 = pLocal1->n25;
    *pArg3 = pLocal1->n26;
    *pArg4 = pLocal1->n27;
}
