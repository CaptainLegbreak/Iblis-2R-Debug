// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C8F7D0;
struct Object_140C8F7D0_1;
struct Object_140C8F7D0
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_140C8F7D0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void sub_0000000140C916C0(D2GameStrc*, unsigned char);   // 0x0000000140C916C0

// 0x0000000140C8F7D0
void sub_0000000140C8F7D0(Object_140C8F7D0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n190;
    if (!((Object_140C8F7D0_1*)((Class_140BA3D00*)pLocal1)->operator[]((void*)(unsigned long long)(unsigned int)nArg2))->p00)
    {
        sub_0000000140C916C0((D2GameStrc*)pArg1, nArg2);
    }
}
