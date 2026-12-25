// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140348780;
#pragma pack(push, 1)
struct Object_140348780
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)

extern int g_00000001499557E0;   // 0x00000001499557E0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x0000000140348780
int sub_0000000140348780()
{
    Object_140348780 tLocal1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.n00 = *(int*)((char*)&tLocal1 + 4);
    }
    else
    {
        tLocal1.n00 = g_00000001499557E0;
    }
    return tLocal1.n00;
}
