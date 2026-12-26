// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385C7E0_1;
struct Object_1438594B0;
struct Object_1438594B0_1;
struct Object_1438594B0_2;
struct Object_1438594B0
{
    void* _unk0x00[4];
};
struct Object_1438594B0_1
{
    void* _unk0x00[3];
};
struct Object_1438594B0_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* Library_140885F00(void*, void*);   // 0x0000000140885F00
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000143859A30(void*, void*);   // 0x0000000143859A30
void* sub_000000014385C7E0(Object_14385C7E0_1*, Object_1438594B0_1);   // 0x000000014385C7E0
// iblis: differs a struct is passed by value

// 0x00000001438594B0
void sub_00000001438594B0(Object_1438594B0_2* pArg1, void* pArg2)
{
    Object_1438594B0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_000000014385C7E0((Object_14385C7E0_1*)pArg1->p30, *(Object_1438594B0_1*)Library_140885F00(pLocal1, pArg2));
    sub_0000000143859A30(pArg1->p30, 0);
}
