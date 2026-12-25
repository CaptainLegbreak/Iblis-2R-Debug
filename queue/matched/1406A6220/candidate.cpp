// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149E89D58;   // 0x0000000149E89D58
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F320(void*, void*, int);   // 0x000000014069F320
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
bool sub_00000001406AABF0(unsigned char);   // 0x00000001406AABF0
bool sub_00000001406AAD80(unsigned char);   // 0x00000001406AAD80
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};

// 0x00000001406A6220
bool sub_00000001406A6220()
{
    if (g_0000000149E89D58)
        return false;
    if (sub_0000000140336790())
        g_0000000149E89D58 = sub_000000014069F320((void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1);
    else if (UISystem::GetRenderingToHD())
        g_0000000149E89D58 = sub_000000014069F320((void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1);
    else
        g_0000000149E89D58 = sub_000000014069F0A0(320, 100, (void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1, 1);
    void* pLocal1 = sub_0000000140F44550(0xFCA);
    void* pLocal2 = g_0000000149E89D58;
    sub_000000014069F460(pLocal2, pLocal1, 0, 1, nullptr, 0);
    void* pLocal3 = sub_0000000140F44550(0xD49);
    void* pLocal4 = g_0000000149E89D58;
    sub_000000014069F460(pLocal4, pLocal3, 0, 1, (void*)sub_00000001406AABF0, 1);
    void* pLocal5 = sub_0000000140F44550(0xD48);
    void* pLocal6 = g_0000000149E89D58;
    sub_000000014069F460(pLocal6, pLocal5, 0, 1, (void*)sub_00000001406AAD80, 1);
    return true;
}
