// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403487C0;
#pragma pack(push, 1)
struct Object_1403487C0
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)

extern int g_00000001499557E4;   // 0x00000001499557E4
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x00000001403487C0
int sub_00000001403487C0()
{
    Object_1403487C0 tLocal1;
    if (GetRenderingToHD())
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.n00 = *(int*)((char*)&tLocal1 + 8);
    }
    else
    {
        tLocal1.n00 = g_00000001499557E4;
    }
    return tLocal1.n00;
}
