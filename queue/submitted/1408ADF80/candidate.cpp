// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct D2UIWidgetStrc
{
    char _unk0x00[0x250];
    Object_14038FF10* p250;                 // 0x250
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_00000001415CD9E0(D2UIManagerStrc*, D2UIWidgetStrc*);   // 0x00000001415CD9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408ADF80
void sub_00000001408ADF80(D2UIWidgetStrc* pArg1)
{
    sub_00000001415B5FB0(pArg1);
    if (pArg1->p250)
    {
        if (sub_000000014038FF10(pArg1->p250))
        {
            D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
            Object_14038FF10* pLocal2 = pArg1->p250;
            sub_00000001415CD9E0(pLocal1, (D2UIWidgetStrc*)pLocal2);
        }
        pArg1->p250 = nullptr;
    }
    D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal3, 1);
}
