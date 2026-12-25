// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CC760;
struct Object_1416CC760
{
    void* _unk0x00[2];
};

extern char g_0000000145FCD0A0[];   // 0x0000000145FCD0A0
extern char g_000000014ABD76A0[];   // 0x000000014ABD76A0
// iblis: differs only its bytes are used here
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void ConsoleUpdateAndDraw();   // 0x00000001403B8CA0
void sub_00000001404EA410();   // 0x00000001404EA410
void CursorDraw();   // 0x0000000140536540
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
void sub_0000000141003050();   // 0x0000000141003050
void sub_0000000141003C90();   // 0x0000000141003C90
namespace UISystem { 
void Draw();   // 0x000000014158E180
}
void sub_0000000143E32EA0();   // 0x0000000143E32EA0

// 0x00000001416CC760
void D2WinDrawAll()
{
    Object_1416CC760 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FCD0A0, 1);
    if (*(long long*)g_000000014ABD76A0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (PrismStartDraw(0, 0, 0, 0))
    {
        sub_0000000141003050();
        sub_0000000141003C90();
        UISystem::Draw();
        ConsoleUpdateAndDraw();
        sub_00000001404EA410();
        CursorDraw();
        PrismEndDraw();
        sub_0000000143E32EA0();
    }
    sub_000000014033AAB0(&tLocal1);
}
