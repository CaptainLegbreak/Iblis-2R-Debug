// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FFCC00;
struct Object_140FFCC00_1;
struct Object_140FFCC00
{
    int _unk0x00;
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_140FFCC00_1
{
    long long _unk0x00[2];
};

extern float g_000000014A9EA030;   // 0x000000014A9EA030
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_00000001410073B0(unsigned char);   // 0x00000001410073B0

// 0x0000000140FFCC00
void sub_0000000140FFCC00()
{
    float tLocal1_f04;
    float tLocal1_f08;
    float tLocal1_f0C;
    float tLocal1_f10;
    tLocal1_f04 = 0.0f;
    tLocal1_f08 = 0.0f;
    tLocal1_f0C = 0.0f;
    tLocal1_f10 = 0.0f;
    *(Object_140FFCC00_1*)(&g_000000014A9EA030) = *(Object_140FFCC00_1*)(&tLocal1_f04);
    sub_00000001410073B0(!D2HDGetHDRendererOn() ? true : false);
}
