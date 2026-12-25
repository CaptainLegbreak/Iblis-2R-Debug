// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E3210;
struct Object_1410E3210_1;
struct Object_1410E3210_1
{
    char _unk0x00[0xF0];
};
struct Object_1410E3210
{
    char _unk0x00[0xF0];
};

void* sub_00000001410E1DB0(void*, void*, void*, void*, unsigned char);   // 0x00000001410E1DB0
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_0000000141108DF0(void*, void*);   // 0x0000000141108DF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014110BD30(void*);   // 0x000000014110BD30
void* sub_000000014110D370(void*, void*);   // 0x000000014110D370

// 0x00000001410E3210
void sub_00000001410E3210(Object_1410E3210* pArg1, Object_1410E3210* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1410E3210_1 tLocal1;
        sub_0000000141108DF0(&tLocal1, sub_00000001410E2BA0(pArg2));
        sub_000000014110D370(pArg2, sub_00000001410E2BA0(pArg1));
        sub_00000001410E1DB0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001410E2BA0(&tLocal1), nArg3);
        sub_000000014110BD30(&tLocal1);
    }
}
