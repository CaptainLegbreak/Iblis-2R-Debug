// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141096AE0;
struct Object_1413AE7D0_1;

struct Object_1413AE7D0
{
    void sub_00000001413AE7D0(Object_1413AE7D0_1*);   // 0x00000001413AE7D0
    void* _unk0x00[1];
};
void sub_0000000141096AE0(Object_141096AE0*);   // 0x0000000141096AE0
void* sub_000000014121AF50(void*);   // 0x000000014121AF50

// 0x00000001412CED60
void* sub_00000001412CED60(void* pArg1, void* pArg2)
{
    if (pArg2 == pArg1)
    {
        return pArg1;
    }
    sub_0000000141096AE0((Object_141096AE0*)pArg1);
    ((Object_1413AE7D0*)pArg1)->sub_00000001413AE7D0((Object_1413AE7D0_1*)sub_000000014121AF50(pArg2));
    return pArg1;
}
