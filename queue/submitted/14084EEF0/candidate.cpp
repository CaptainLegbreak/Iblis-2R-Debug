// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084EEF0;
struct Object_14084EEF0_1;
struct Object_14084EEF0_1
{
    char _unk0x00[0x18];
};
struct Object_14084EEF0
{
    char _unk0x00[0x100];
};

int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014084EE90(void*, unsigned short);   // 0x000000014084EE90
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084EEF0
void sub_000000014084EEF0(void* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg2 == 0x1506)
    {
        sub_000000014084EE90(pArg1, nArg2);
        return;
    }
    Object_14084EEF0 tLocal1;
    sub_0000000140381040(&tLocal1, sub_0000000140F44550(nArg2), nArg3);
    Object_14084EEF0_1 tLocal2;
    Object_14084EEF0_1* pLocal3 = &tLocal2;
    sub_000000014040D1B0(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"newline")));
    sub_000000014040D240(pArg1, &tLocal1);
}
