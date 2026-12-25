// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct Object_140B99210;
struct Object_140B9CDF0;
struct Object_140E03880;
struct UNIT;

void sub_0000000140B99210(Object_140B99210*, void(*)(void*,void*), void*, bool(*)(void*));   // 0x0000000140B99210
void sub_0000000140B9CDF0(Object_140B9CDF0*, UNIT*);   // 0x0000000140B9CDF0
void sub_0000000140C98F80(Object_140E03880*, D2UnitStrc*);   // 0x0000000140C98F80

// 0x0000000140B996F0
void sub_0000000140B996F0(void* pArg1, void* pArg2)
{
    sub_0000000140B99210((Object_140B99210*)pArg2, (void(*)(void*,void*))sub_0000000140B9CDF0, pArg1, 0);
    sub_0000000140C98F80((Object_140E03880*)pArg2, (D2UnitStrc*)pArg1);
}
