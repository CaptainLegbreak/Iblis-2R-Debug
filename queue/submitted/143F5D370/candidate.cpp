// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F5F180;
struct Unk_14010F420_UI;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036AF30();   // 0x000000014036AF30
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000143F5F180(Object_143F5F180*);   // 0x0000000143F5F180

// 0x0000000143F5D370
void sub_0000000143F5D370(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        sub_0000000143F5F180((Object_143F5F180*)pArg1);
    }
    void* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x92AD9BE696113006ULL);
    sub_000000014036AF30();
    sub_0000000140488FD0(sub_0000000140367E00());
    OnClosed(pArg1);
}
