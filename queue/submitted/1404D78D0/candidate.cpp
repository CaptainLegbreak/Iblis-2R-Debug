// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_0000000140520240(void*, int);   // 0x0000000140520240
// iblis: differs this caller does not show the class behind the pointer
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x00000001404D78D0
void sub_00000001404D78D0()
{
    void* pLocal1;
    int nLocal2;
    if ((sub_00000001405130C0((char*)sub_0000000140512880()) || sub_00000001404032B0(1)) && (pLocal1 = sub_000000014051D4C0(), (nLocal2 = sub_0000000140367E00(), sub_0000000140520240(pLocal1, nLocal2))))
    {
        Unk_14010F420_UI* pLocal3 = UISystem::GetPropertyStore();
        sub_00000001404CFFE0(sub_000000014040C970(pLocal3, (void*)-948060985116032494LL));
    }
}
