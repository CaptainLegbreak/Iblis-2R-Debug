// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_14040F410_1;
struct Object_1415F6FC0;
struct Object_140736C30;
struct Object_140736C30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_000000014040F410(Object_14040F410_1*);   // 0x000000014040F410
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
void* sub_0000000140536EA0(void*);   // 0x0000000140536EA0
void* sub_0000000140739950(void*);   // 0x0000000140739950
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0

// 0x0000000140736C30
void sub_0000000140736C30(Object_140736C30* pArg1)
{
    void* pLocal1 = sub_0000000140536EA0(&pArg1->p18);
    pArg1->p18 = pLocal1;
    void* pLocal2 = sub_000000014040F410((Object_14040F410_1*)(&pArg1->p18));
    sub_0000000140536CB0(pLocal2);
    void* pLocal3 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal3, 1);
    void* pLocal4 = sub_0000000140739950((void*)"TooltipsPanel");
    if (pLocal4)
    {
        sub_00000001415F6FC0((Object_1415F6FC0*)pLocal4);
    }
}
