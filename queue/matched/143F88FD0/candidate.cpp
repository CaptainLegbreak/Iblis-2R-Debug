// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void sub_00000001415F2180(void*);   // 0x00000001415F2180

// 0x0000000143F88FD0
void sub_0000000143F88FD0(void* pArg1)
{
    sub_00000001404D6190(1, 1);
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)-2280432433958244954LL);
    sub_00000001415F2180(pArg1);
}
