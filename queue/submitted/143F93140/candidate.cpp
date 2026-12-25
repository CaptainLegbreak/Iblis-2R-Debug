// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;

struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001403696B0();   // 0x00000001403696B0
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
void* sub_0000000140512880();   // 0x0000000140512880
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000143F93140
void sub_0000000143F93140(void* pArg1)
{
    sub_00000001403696B0();
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    }
    ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    sub_000000014038F3C0(1);
    OnClosed(pArg1);
}
