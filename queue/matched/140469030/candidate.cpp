// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140469030;
struct Object_140469030
{
    char _unk0x00[0x25];
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140469030
void sub_0000000140469030(Object_140469030* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140469030* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 397), 0));
    pLocal1->n25 = nArg2;
    pLocal1->n26 = nArg3;
    pLocal1->n27 = nArg4;
}
