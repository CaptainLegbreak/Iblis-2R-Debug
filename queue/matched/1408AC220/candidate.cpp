// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0;
struct Unk_14010F420_UI;
struct sub_00000001408AD040_Property;
struct sub_00000001408AD040_Property
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x234];
    int n234;                               // 0x234
    char _unk0x238[0x1];
    unsigned char n239;                     // 0x239
};

void sub_00000001408AD0A0(void*, void*);   // 0x00000001408AD0A0
void sub_00000001408AD570(void*);   // 0x00000001408AD570
void sub_00000001408ADE60(void*, unsigned char);   // 0x00000001408ADE60
void sub_00000001408ADF80(void*);   // 0x00000001408ADF80
sub_00000001408AD040_Property* sub_00000001408AEA30(Unk_14010F420_UI*, unsigned long long);   // 0x00000001408AEA30
bool sub_00000001408AF290(void*);   // 0x00000001408AF290
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930

// 0x00000001408AC220
void sub_00000001408AC220(Owner_00000001413418C0* pArg1)
{
    Unk_14010F420_UI* pLocal1 = sub_000000014158F860();
    sub_00000001408AD040_Property* pLocal2 = sub_00000001408AEA30(pLocal1, -9054039927353462482LL);
    if (pLocal2)
    {
        if (pArg1->n239)
            sub_00000001408AD570(pArg1);
        if (pLocal2->n0C != pArg1->n234)
            sub_00000001408AD0A0(pArg1, pLocal2);
        Update(pArg1);
        return;
    }
    if (sub_00000001408AF290(pArg1))
    {
        sub_00000001415B1930(pArg1, (void*)"ActiveElements");
        sub_00000001408ADE60(pArg1, 0);
        sub_00000001408ADF80(pArg1);
    }
}
