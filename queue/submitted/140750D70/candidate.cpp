// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140750D70;
struct Object_140750D70_1;
struct Object_140750D70_2;
struct Object_140750D70_3;
struct Unk_14010F420_UI;
struct Widget;
struct Object_140750D70_3
{
    char _unk0x00[0x90];
};
struct Object_140750D70_2
{
    char _unk0x00[0x90];
};
struct Object_140750D70_1
{
    char _unk0x00[0x90];
};
struct Object_140750D70
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000140751A20(void*, void*);   // 0x0000000140751A20
void* sub_0000000140752B70(void*, void*, void*);   // 0x0000000140752B70
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x0000000140750D70
void sub_0000000140750D70(Widget* pArg1, Object_140750D70* pArg2)
{
    Object_140750D70* pLocal1 = pArg2;
    Object_140750D70_1 tLocal2;
    Object_140750D70_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"RenderingToHDChanged", (void*)20))))
    {
        Unk_14010F420_UI* pLocal5 = UISystem::GetPropertyStore();
        sub_0000000140752B70(pLocal5, (void*)-5471310386145652243LL, &pArg1->n170);
        pArg1->OnMessage(pArg2);
        return;
    }
    Object_140750D70* pLocal6 = pArg2;
    Object_140750D70_3 tLocal7;
    if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000140751A20(pArg1, pArg2);
        return;
    }
    pArg1->OnMessage(pArg2);
}
