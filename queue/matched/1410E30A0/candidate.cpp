// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E30A0;
struct Object_1410E30A0_1;
struct Object_1410E30A0_1
{
    char _unk0x00[0xC0];
};
struct Object_1410E30A0
{
    char _unk0x00[0xC0];
};

void* sub_00000001410E1BC0(void*, void*, void*, void*, unsigned char);   // 0x00000001410E1BC0
void* sub_00000001410E2B90(void*);   // 0x00000001410E2B90
void* sub_00000001411056D0(void*, void*);   // 0x00000001411056D0
void sub_000000014110ACA0(void*);   // 0x000000014110ACA0
void* sub_000000014110CA30(void*, void*);   // 0x000000014110CA30

// 0x00000001410E30A0
void sub_00000001410E30A0(Object_1410E30A0* pArg1, Object_1410E30A0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1410E30A0_1 tLocal1;
        sub_00000001411056D0(&tLocal1, sub_00000001410E2B90(pArg2));
        sub_000000014110CA30(pArg2, sub_00000001410E2B90(pArg1));
        sub_00000001410E1BC0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001410E2B90(&tLocal1), nArg3);
        sub_000000014110ACA0(&tLocal1);
    }
}
