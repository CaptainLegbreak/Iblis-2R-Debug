// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141003FB0;
struct Object_141003FB0_1;
struct Object_141003FB0
{
    float f00;                          // 0x00
};
struct Object_141003FB0_1
{
    float f00;                          // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0

// 0x0000000141003FB0
float sub_0000000141003FB0()
{
    Object_141003FB0_1 tLocal1;
    tLocal1.p08 = sub_0000000140FFD0A0();
    float fLocal2 = (float)(*(int*)((char*)&tLocal1 + 8)) / 1920.0f;
    float fLocal3 = (float)(*(int*)((char*)&tLocal1 + 12)) / 1080.0f;
    tLocal1.p10 = sub_00000001403BE340(&fLocal2, &fLocal3);
    tLocal1.f00 = 1.0f;
    return ((Object_141003FB0*)sub_00000001403BE340(&tLocal1, tLocal1.p10))->f00;
}
