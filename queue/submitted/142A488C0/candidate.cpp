// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A488C0;
struct SettingGroupVector;
struct Object_142A488C0
{
    void* _unk0x00[2];
};

extern char g_00000001478DC928[];   // 0x00000001478DC928
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void* sub_0000000140450A50(void*);   // 0x0000000140450A50
void* sub_0000000140450BF0(void*);   // 0x0000000140450BF0
SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810

// 0x0000000142A488C0
void LoadAndApplySettings()
{
    Object_142A488C0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001478DC928, 1);
    SettingGroupVector* pLocal2 = sub_0000000142A48810();
    void** pLocal3 = (void**)sub_0000000140450A50(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000140450BF0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_000000014044E6C0(pLocal5);
    }
    sub_000000014033AAB0(&tLocal1);
}
