// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_140FB2290;
struct Object_1415DAAE0;
struct Owner_00000001413418C0;
struct Object_140FB2290
{
    char _unk0x00[0x7E8];
    int n7E8;                               // 0x7E8
    char _unk0x7EC[0x1DC];
    Object_1415DAAE0* p9C8;                 // 0x9C8
    Object_1415DAAE0* p9D0;                 // 0x9D0
    char _unk0x9D8[0x98];
    unsigned char nA70;                     // 0xA70
    unsigned char nA71;                     // 0xA71
};

int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_000000014161C1A0(void*, unsigned char);   // 0x000000014161C1A0

// 0x000000014161B130
void sub_000000014161B130(Object_140FB2290* pArg1)
{
    if (!pArg1->nA70 || pArg1->nA71)
    {
        if (sub_0000000140FB2290(pArg1) == pArg1->n7E8 - 1 || pArg1->nA71 && !sub_000000014161C1A0(pArg1, 1))
            sub_00000001415DAAE0(pArg1->p9D0);
        else
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p9D0);
        if (!sub_0000000140FB2290(pArg1) || pArg1->nA71 && !sub_000000014161C1A0(pArg1, 0))
            sub_00000001415DAAE0(pArg1->p9C8);
        else
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p9C8);
    }
    Update((Owner_00000001413418C0*)pArg1);
}
