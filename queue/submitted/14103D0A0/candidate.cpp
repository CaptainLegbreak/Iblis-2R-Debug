// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403673C0;
struct Object_140367560;
struct Object_14103E140;
struct Object_140367560
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AA38230[];   // 0x000000014AA38230
extern unsigned char g_000000014AA38330;   // 0x000000014AA38330
extern void* g_000000014AA38338;   // 0x000000014AA38338
void sub_00000001403673C0(Object_1403673C0*);   // 0x00000001403673C0
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
void sub_00000001410078F0(void*);   // 0x00000001410078F0
void sub_000000014103DEE0(void*);   // 0x000000014103DEE0
void sub_000000014103E140(Object_14103E140*, unsigned char);   // 0x000000014103E140
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
bool sub_0000000143705CD0();   // 0x0000000143705CD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014103D0A0
bool sub_000000014103D0A0()
{
    LogWrite((char const*)"\"Videos\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismVideo.cpp", 328, (char const*)"PrismFinishCutscene: Finished playing video.");
    sub_000000014103DEE0(g_000000014AA38230);
    sub_00000001410078F0(g_000000014AA38338);
    g_000000014AA38338 = nullptr;
    g_000000014AA38330 = 0;
    Object_140367560* pLocal1 = (Object_140367560*)Renderer::GetInstance();
    sub_0000000140367560(pLocal1, 0xFFFF);
    sub_00000001403673C0((Object_1403673C0*)pLocal1);
    sub_000000014103E140((Object_14103E140*)pLocal1, 1);
    return sub_0000000143705CD0();
}
