// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408DB240;
struct Object_143F8B560;
struct Object_143F8B560
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408DB240(Object_1408DB240*);   // 0x00000001408DB240
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000143F8B560
void sub_0000000143F8B560(Object_143F8B560* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    }
    sub_0000000140513140(sub_0000000140512880());
    sub_00000001408DB240((Object_1408DB240*)pArg1->p168);
    OnClosed(pArg1);
}
