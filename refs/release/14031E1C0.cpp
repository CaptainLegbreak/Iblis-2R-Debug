// Starting point from Iblis-2R, Release 0x140054400 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000141547300();
extern String_1400357E0 g_0000000141DBBCA0;
extern String_1400357E0 g_0000000141DBBCC8;
extern String_1400357E0 g_0000000141DBBCF0;
extern String_1400357E0 g_0000000141DBBD18;
extern String_1400357E0 g_0000000141DBBD40;

// Static initializer: the five options panel names ("SoundOptionsPanel", "VideoOptionsPanel", "GameplayOptionsPanel",
// "OnlineGameOptionsPanel", "KeyBindingMenu"), then registers their destructor.
// 0x000000014031E1C0
void sub_000000014031E1C0()
{
    sub_00000001403353E0(&g_0000000141DBBCA0, "SoundOptionsPanel", 0x11);
    sub_00000001403353E0(&g_0000000141DBBCC8, "VideoOptionsPanel", 0x11);
    sub_00000001403353E0(&g_0000000141DBBCF0, "GameplayOptionsPanel", 0x14);
    sub_00000001403353E0(&g_0000000141DBBD18, "OnlineGameOptionsPanel", 0x16);
    sub_00000001403353E0(&g_0000000141DBBD40, "KeyBindingMenu", 0xe);
    atexit(sub_0000000141547300);
}
