// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140FC36C0;
struct Tagged14005F1C0;
struct Object_1440155A0;
struct Object_1440155A0_1;
struct Object_1440155A0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_1440155A0_1
{
    long long _unk0x00[5];
};

void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
bool sub_000000014199DEA0(int);   // 0x000000014199DEA0
void sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740

// 0x00000001440155A0
void sub_00000001440155A0(Object_1440155A0* pArg1)
{
    OnOpened((D2RLoadingStrc*)pArg1);
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    void* pLocal1 = pArg1->p168;
    Object_1440155A0_1 tLocal2;
    sub_0000000143F2F740(&tLocal2, (void*)sub_000000014199DEA0);
    sub_0000000140FC36C0((Object_140FC36C0*)pLocal1, &tLocal2);
    DestroyHeld((Tagged14005F1C0*)(&tLocal2));
}
