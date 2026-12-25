// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405370F0;
#pragma pack(push, 1)
struct Object_1405370F0
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)

void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
float GetScale_14019F160();   // 0x000000014158F060
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_000000014158F420();   // 0x000000014158F420

// 0x00000001405370F0
float sub_00000001405370F0()
{
    Object_1405370F0 tLocal1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal1.f00 = GetScale_14019F160();
    }
    else
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.p0C = sub_000000014158F420();
        tLocal1.f00 = (float)(*(int*)((char*)&tLocal1 + 8)) / (float)(*(int*)((char*)&tLocal1 + 16));
    }
    return tLocal1.f00;
}
