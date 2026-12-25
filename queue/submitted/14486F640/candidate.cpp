// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14486FC40;
struct Object_1448757F0;
struct Object_14486F640;
struct Object_14486F640_1;
struct Object_1448757F0
{
    Object_1448757F0(void*&&, void*&&, void*, void*, void*);   // 0x00000001448757F0
    Object_1448757F0(const Object_1448757F0&);
    void* _unk0x00[9];
};
struct Object_14486F640
{
    long long _unk0x00[4];
};
struct Object_14486F640_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FCF9F1[];   // 0x0000000148FCF9F1
extern char g_0000000148FCF9F2[];   // 0x0000000148FCF9F2
void sub_000000014486FC40(void*, Object_14486FC40*, void*, void*);   // 0x000000014486FC40
void sub_0000000144871920(void*, Object_1448757F0);   // 0x0000000144871920
// iblis: differs an object is passed by value
void* sub_00000001448764E0(void*);   // 0x00000001448764E0
void sub_0000000144879930(void*);   // 0x0000000144879930
bool sub_0000000144879F30(void*);   // 0x0000000144879F30
void* sub_000000014487DB80(void*);   // 0x000000014487DB80
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144BE6AA0(void*);   // 0x0000000144BE6AA0
void sub_0000000144BE6AF0(void*);   // 0x0000000144BE6AF0
void sub_0000000144C93F40(int, void*, void*, void*);   // 0x0000000144C93F40

// 0x000000014486F640
void sub_000000014486F640(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144879F30(pArg3))
    {
        return;
    }
    Object_14486F640 tLocal1;
    sub_0000000144BE6AA0(&tLocal1);
    void* pLocal2 = sub_000000014487DB80(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    Object_14486F640_1 tLocal3;
    sub_0000000144871920(&tLocal3, Object_1448757F0((void*)((void*)sub_000000014486FC40), +pArg1, g_0000000148FCF9F1, g_0000000148FCF9F2, sub_00000001448764E0(pArg3)));
    sub_0000000144C93F40(sub_0000000144A13080(pArg1), &tLocal1, &tLocal3, 0);
    sub_0000000144879930(&tLocal3);
    sub_0000000144BE6AF0(&tLocal1);
}
