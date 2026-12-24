// Frees the three weather data arrays (particles, splashes, bubbles) through 0x140A1E7A0. Written from the
// disassembly.

struct D2DataArrayStrc;

void sub_00000001419FB760(void* pBlock);   // 0x00000001419FB760
extern "C" D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern "C" D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern "C" D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930

// 0x0000000140491390
void sub_0000000140491390()
{
    sub_00000001419FB760(gpWeatherParticles);
    sub_00000001419FB760(gpWeatherSplashes);
    sub_00000001419FB760(gpWeatherBubbles);
}
