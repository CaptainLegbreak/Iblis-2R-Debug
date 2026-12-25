// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9BA40;
struct Object_140DB7C20;
struct Object_140DB7C20
{
};

void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void* sub_0000000140DC3600(void*);   // 0x0000000140DC3600

// 0x0000000140DB7C20
void sub_0000000140DB7C20(void* pArg1, void* pArg2)
{
    Object_140DB7C20 tLocal1 = {};
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140DC3600(&tLocal1), pArg2);
}
