// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1406A1D80;
struct Unk_14010F420_UI;
struct Object_1406A1D80
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern unsigned char g_0000000149974669;   // 0x0000000149974669
extern void* g_0000000149E89BA8;   // 0x0000000149E89BA8
bool sub_0000000140336790();   // 0x0000000140336790
void sub_000000014036ADF0();   // 0x000000014036ADF0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
void sub_0000000140B2B520(unsigned short*, void*);   // 0x0000000140B2B520
void* sub_000000014158F760(void*);   // 0x000000014158F760
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860

// 0x00000001406A1D80
void sub_00000001406A1D80(Object_1406A1D80* pArg1)
{
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            return;
    }
    sub_000000014036ADF0();
    g_0000000149974669 = 0;
    sub_0000000140B2B520((unsigned short*)g_0000000149E89BA8, &pArg1->n01);
    Unk_14010F420_UI* pLocal2 = sub_000000014158F860();
    unsigned char nLocal3 = 0;
    sub_00000001404A9F60(pLocal2, 0x5C084B9ABBD8DF60, *(bool const*)(&nLocal3));
    sub_00000001404035E0(25, 0);
    sub_00000001404035B0(19, 1);
}
