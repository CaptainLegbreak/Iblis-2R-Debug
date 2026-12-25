// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct D2UIWidgetStrc
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
};

extern char g_000000014B8456D8[];   // 0x000000014B8456D8
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_0000000140868050(void*);   // 0x0000000140868050
void sub_00000001408DAD00(void*, unsigned int);   // 0x00000001408DAD00
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void* sub_00000001416AC3C0(void*);   // 0x00000001416AC3C0

// 0x0000000143F6CEF0
void sub_0000000143F6CEF0(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(0);
    void* pLocal1 = UISystem::GetPanel(sub_00000001404032D0(14));
    if (pLocal1 && pArg1->p2A8)
    {
        void* pLocal2;
        void* pLocal3 = sub_00000001403576C0(&pArg1->n2A0, sub_0000000140728570(pLocal1, &pLocal2));
        void* pLocal4 = pArg1->p2A8;
        sub_00000001415B0AE0(pLocal4, &pLocal3);
        void* pLocal5 = pArg1->p2A8;
        void* pLocal6 = *(void**)sub_00000001416AC3C0(pLocal1);
        sub_0000000140FB8DD0(pLocal5, pLocal6);
    }
    sub_00000001415F20C0(pArg1);
    if (sub_0000000140868030(g_000000014B8456D8) && pArg1->p2B0)
    {
        void* pLocal7 = pArg1->p2B0;
        int nLocal8 = *(int*)sub_0000000140868050(g_000000014B8456D8);
        sub_00000001408DAD00(pLocal7, nLocal8);
    }
}
