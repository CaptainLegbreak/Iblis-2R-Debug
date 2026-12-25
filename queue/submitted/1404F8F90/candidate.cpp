// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F8F90;
#pragma pack(push, 1)
struct Object_1404F8F90
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F8F90
void sub_00000001404F8F90(Object_1404F8F90* pArg1)
{
    Object_1404F8F90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    void* pLocal3 = sub_000000014039C750(nLocal2, pLocal1->n01);
    if (pLocal3)
        sub_000000014039F5E0(pLocal3, 0);
}
