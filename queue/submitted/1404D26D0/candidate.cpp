// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140452060();   // 0x0000000140452060
class UISystem
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404D26D0
int sub_00000001404D26D0()
{
    unsigned char nLocal1 = sub_0000000142A47E70(sub_0000000140452060()) ? true : false;
    Unk_14010F420_UI* pLocal2;
    int nLocal3 = !sub_000000014036B040() && (pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)-948060985116032494LL)) && nLocal1 ? 16 : 0;
    return nLocal3;
}
