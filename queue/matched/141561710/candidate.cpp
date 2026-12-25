// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141561710;
struct Object_141561710_1;
struct Object_141561710
{
};
struct Object_141561710_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000141561090(void*);   // 0x0000000141561090
void* sub_0000000143717350(void*);   // 0x0000000143717350
void sub_0000000143717C90(void*, void(*)(void*,void*,int,void*), void*);   // 0x0000000143717C90

// 0x0000000141561710
void* sub_0000000141561710(Object_141561710_1* pArg1)
{
    void* pLocal1 = 0;
    Object_141561710 tLocal3 = {};
    void* pLocal2 = sub_0000000141561090(&tLocal3);
    void* pLocal4 = sub_0000000143717350(pArg1->p20);
    sub_0000000143717C90(pLocal4, (void(*)(void*,void*,int,void*))pLocal2, &pLocal1);
    return pLocal1;
}
