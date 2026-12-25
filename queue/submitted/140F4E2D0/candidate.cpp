// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140F4E2D0;
struct Object_140F4E2D0
{
    void* _unk0x00[3];
};

extern char g_0000000145D88338[];   // 0x0000000145D88338
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void SoundProcessTick(unsigned int);   // 0x00000001404212E0
int ProcessBNETMsgs();   // 0x00000001405E3460
bool sub_0000000140F54410();   // 0x0000000140F54410
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_0000000141979E70(int, unsigned char);   // 0x0000000141979E70
void sub_000000014197A010();   // 0x000000014197A010
int sub_000000014199BFB0();   // 0x000000014199BFB0
int sub_000000014199C060();   // 0x000000014199C060
bool sub_0000000143C5C680();   // 0x0000000143C5C680
float sub_0000000143E312C0();   // 0x0000000143E312C0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0

// 0x0000000140F4E2D0
void MenuLoop()
{
    Object_140F4E2D0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145D88338, 1);
    int nLocal2 = sub_000000014199BFB0();
    if (nLocal2 == 2)
    {
    }
    else
    {
        sub_0000000141979E70(sub_000000014199C060(), 0);
        sub_000000014197A010();
    }
    sub_0000000143E312C0();
    ProcessBNETMsgs();
    Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuPanel");
    Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F760((void*)"LobbyBackgroundPanel");
    unsigned char nLocal5 = (!pLocal3 || !sub_000000014038FF10(pLocal3)) && (!pLocal4 || !sub_000000014038FF10(pLocal4)) ? false : true;
    if (nLocal5 && sub_0000000143C5C680() && sub_0000000140F54410())
        sub_0000000143E32EC0();
    SoundProcessTick(0);
    sub_000000014033AAB0(&tLocal1);
}
