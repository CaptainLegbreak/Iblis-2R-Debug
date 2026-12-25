// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140FC36C0;
struct Object_143F32AB0;
struct Tagged14005F1C0;
struct Object_143F2D300;
struct Object_143F2D300_1;
struct Object_143F2D300
{
    char _unk0x00[0x3E8];
    void* p3E8;                         // 0x3E8
};
struct Object_143F2D300_1
{
    long long _unk0x00[5];
};

void sub_0000000140C55640(int);   // 0x0000000140C55640
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740
void sub_0000000143F32AB0(Object_143F32AB0*);   // 0x0000000143F32AB0

// 0x0000000143F2D300
void sub_0000000143F2D300(Object_143F2D300* pArg1)
{
    OnOpened((D2RLoadingStrc*)pArg1);
    if (pArg1->p3E8)
    {
        void* pLocal1 = pArg1->p3E8;
        Object_143F2D300_1 tLocal2;
        sub_0000000143F2F740(&tLocal2, (void*)sub_0000000140C55640);
        sub_0000000140FC36C0((Object_140FC36C0*)pLocal1, &tLocal2);
        DestroyHeld((Tagged14005F1C0*)(&tLocal2));
        sub_0000000143F32AB0((Object_143F32AB0*)pArg1->p3E8);
    }
}
