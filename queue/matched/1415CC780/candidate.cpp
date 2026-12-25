// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Owner_00000001413418C0;
struct D2UIManagerStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014048D000(void*);   // 0x000000014048D000
bool sub_0000000140536030();   // 0x0000000140536030
void* sub_0000000140699980(void*);   // 0x0000000140699980
bool sub_00000001408D9F70(void*);   // 0x00000001408D9F70
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415CD9E0(D2UIManagerStrc*, D2UIWidgetStrc*);   // 0x00000001415CD9E0
void sub_00000001415CE3E0(void*, void*);   // 0x00000001415CE3E0

// 0x00000001415CC780
void sub_00000001415CC780(D2UIManagerStrc* pArg1)
{
    if (sub_000000014048D000(&pArg1->n168) && (!sub_00000001408D9F70(sub_000000014048D000(&pArg1->n168)) || !sub_0000000140536030()))
    {
        void* pLocal1 = &pArg1->n168;
        sub_00000001415CE3E0(pLocal1, nullptr);
    }
    if (sub_000000014048D000(&pArg1->n180) && sub_0000000140699980(&pArg1->n180) && !sub_00000001408D9F70(sub_000000014048D000(&pArg1->n180)) && sub_000000014038FF10((Object_14038FF10*)sub_0000000140699980(&pArg1->n180)))
    {
        void* pLocal2 = sub_0000000140699980(&pArg1->n180);
        sub_00000001415B5F10(pLocal2, nullptr);
        sub_00000001415CD9E0(pArg1, (D2UIWidgetStrc*)sub_0000000140699980(&pArg1->n180));
    }
    Update((Owner_00000001413418C0*)pArg1);
}
