// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140422AB0;
struct Object_140429C90;
struct Object_140422AB0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149D3DBF0[];   // 0x0000000149D3DBF0
extern char g_0000000149D3DBF4[];   // 0x0000000149D3DBF4
extern char g_0000000149D3DBF8[];   // 0x0000000149D3DBF8
extern char g_0000000149D3DBFC[];   // 0x0000000149D3DBFC
extern char g_0000000149D3DC10[];   // 0x0000000149D3DC10
extern char g_0000000149D3DC50[];   // 0x0000000149D3DC50
void sub_0000000140421BC0();   // 0x0000000140421BC0
void sub_00000001404249C0(unsigned char);   // 0x00000001404249C0
void sub_0000000140429C90(Object_140429C90*);   // 0x0000000140429C90
void sub_0000000140429DB0(void*);   // 0x0000000140429DB0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760
void sub_00000001419F5290(void*);   // 0x00000001419F5290

// 0x0000000140422AB0
void sub_0000000140422AB0()
{
    Object_140422AB0 tLocal1 = {};
    sub_00000001404249C0(tLocal1.n00);
    sub_0000000140421BC0();
    sub_0000000140429DB0(g_0000000149D3DC50);
    sub_0000000140429C90((Object_140429C90*)g_0000000149D3DC10);
    sub_00000001419F5290(g_0000000149D3DBF0);
    sub_00000001419F5290(g_0000000149D3DBF4);
    sub_00000001419F5290(g_0000000149D3DBF8);
    sub_00000001419F5290(g_0000000149D3DBFC);
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal2, (void*)"PlayGameSound");
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal3, (void*)"StopGameSound");
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal4, (void*)"SetGameSoundEnvironment");
    void* pLocal5 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal5, (void*)"StopAllGameSounds");
    void* pLocal6 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal6, (void*)"SetRedirectEnabled");
}
