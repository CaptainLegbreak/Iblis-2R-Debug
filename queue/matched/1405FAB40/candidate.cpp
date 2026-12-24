// D2R-only (text.cpp): shuts the text system down and frees its cached object. Written from the disassembly.

struct Unk_1401979B0_Cache;

extern Unk_1401979B0_Cache* g_0000000149E81628;   // 0x0000000149E81628

void sub_00000001405FB3D0();   // 0x00000001405FB3D0
void sub_0000000140B00A30(Unk_1401979B0_Cache* pCache);   // 0x0000000140B00A30

// 0x00000001405FAB40
void sub_00000001405FAB40()
{
    sub_00000001405FB3D0();
    if (g_0000000149E81628)
    {
        sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = nullptr;
    }
}
