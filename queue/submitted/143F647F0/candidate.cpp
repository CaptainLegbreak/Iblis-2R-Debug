// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140513110;

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143F64DF0(void*);   // 0x0000000143F64DF0

// 0x0000000143F647F0
void sub_0000000143F647F0(void* pArg1)
{
    sub_0000000143F64DF0(pArg1);
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    if (sub_0000000140336790())
    {
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
