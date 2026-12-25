// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8F5E0;
struct Object_140F8F5E0_1;
struct Object_140F8F5E0_2;
struct Object_140F8F5E0_3;
struct Object_140F8F5E0_3
{
    char _unk0x00[0x18];
};
struct Object_140F8F5E0_2
{
    char _unk0x00[0x310];
};
struct Object_140F8F5E0_1
{
    char _unk0x00[0x310];
};
struct Object_140F8F5E0
{
    char _unk0x00[0x28];
};

bool sub_00000001403366C0();   // 0x00000001403366C0
void* sub_0000000140F915D0(void*, void*);   // 0x0000000140F915D0
void* sub_0000000140F92D00(void*, void*, void*, void*);   // 0x0000000140F92D00
void sub_00000001419A8B80(void*, void*, unsigned char, void*);   // 0x00000001419A8B80

// 0x0000000140F8F5E0
bool sub_0000000140F8F5E0()
{
    bool bLocal1 = false;
    if (!sub_00000001403366C0())
    {
        Object_140F8F5E0 tLocal2;
        Object_140F8F5E0* pLocal3 = &tLocal2;
        Object_140F8F5E0_1 tLocal4;
        Object_140F8F5E0_2 tLocal5;
        Object_140F8F5E0_3 tLocal6;
        sub_00000001419A8B80((void*)"data/playtest/", (void*)".*\\.d2s", 0, sub_0000000140F915D0(pLocal3, sub_0000000140F92D00(&tLocal6, &tLocal4, &tLocal5, &bLocal1)));
    }
    return bLocal1;
}
