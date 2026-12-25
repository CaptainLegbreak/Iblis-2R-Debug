// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C8340;
struct Object_1404D28A0;
struct Object_140A6A180;
struct UNIT;
struct Object_1404D28A0
{
    void* _unk0x00[2];
};
struct Object_1404C8340
{
    char _unk0x00[0x18];
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001404C53D0(void*, void*);   // 0x00000001404C53D0
void* sub_00000001404C8340(Object_1404C8340*);   // 0x00000001404C8340
void sub_00000001404C8680(void*);   // 0x00000001404C8680
void* sub_00000001404D3CB0(void*, void*);   // 0x00000001404D3CB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6A180(Object_140A6A180*, UNIT*);   // 0x0000000140A6A180
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404D28A0
void* sub_00000001404D28A0(void* pArg1, int nArg2)
{
    Object_1404C8340 tLocal1;
    sub_00000001404C8340(&tLocal1);
    if (nArg2 != -1)
    {
        void* pLocal2 = sub_000000014039C750(nArg2, 4);
        if (pLocal2)
        {
            Object_1404D28A0 tLocal3;
            sub_00000001404C53D0(&tLocal1, sub_0000000140A6A180((Object_140A6A180*)(&tLocal3), (UNIT*)pLocal2));
        }
    }
    sub_00000001404D3CB0(pArg1, &tLocal1);
    sub_00000001404C8680(&tLocal1);
    return pArg1;
}
