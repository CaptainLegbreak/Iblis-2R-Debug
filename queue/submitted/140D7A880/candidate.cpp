// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140D7A880;
struct Object_140D7A880_1;
struct Object_140D7A880
{
    void* p00;                          // 0x00
    void* a08[65];
};
struct Object_140D7A880_1
{
    void* _unk0x00[3];
};

void sub_0000000140CC4F20(D2GameStrc*, UNIT*, void*);   // 0x0000000140CC4F20
void* sub_0000000140D7C040(void*, void*);   // 0x0000000140D7C040
void* sub_0000000140D7D000(void*, void*, void*, void*, void*);   // 0x0000000140D7D000

// 0x0000000140D7A880
void sub_0000000140D7A880(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140D7A880 tLocal2;
    void* pLocal1 = &tLocal2.a08;
    Object_140D7A880_1 tLocal4;
    void* pLocal3 = sub_0000000140D7C040(pLocal1, sub_0000000140D7D000(&tLocal4, &pArg1, &pArg3, &nArg4, &pArg5));
    void* pLocal5 = pArg1;
    sub_0000000140CC4F20((D2GameStrc*)pLocal5, (UNIT*)pArg2, pLocal3);
}
