// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_1419FB7B0;

extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B958[];   // 0x0000000149D5B958
extern int g_0000000149D5B960[];   // 0x0000000149D5B960
extern int g_0000000149D5B970;   // 0x0000000149D5B970
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern int g_0000000149D5B978;   // 0x0000000149D5B978
void* sub_00000001419FB630(void*, int, int);   // 0x00000001419FB630
void sub_00000001419FB7B0(Object_1419FB7B0*);   // 0x00000001419FB7B0

// 0x0000000140491270
void sub_0000000140491270()
{
    gpWeatherParticles = (D2DataArrayStrc*)sub_00000001419FB630((void*)"Environment Particles", 256, 40);
    sub_00000001419FB7B0((Object_1419FB7B0*)gpWeatherParticles);
    g_0000000149D5B944 = 0;
    gpWeatherSplashes = (D2DataArrayStrc*)sub_00000001419FB630((void*)"Environment Splashes", 512, 24);
    sub_00000001419FB7B0((Object_1419FB7B0*)gpWeatherSplashes);
    gpWeatherBubbles = (D2DataArrayStrc*)sub_00000001419FB630((void*)"Environment Bubbles", 128, 24);
    sub_00000001419FB7B0((Object_1419FB7B0*)gpWeatherBubbles);
    g_0000000149D5B970 = 0;
    g_0000000149D5B974 = 0;
    g_0000000149D5B978 = 0;
    g_0000000149D5B958[1] = 42;
    g_0000000149D5B958[0] = 42;
    g_0000000149D5B960[1] = 170;
    g_0000000149D5B960[0] = 170;
}
