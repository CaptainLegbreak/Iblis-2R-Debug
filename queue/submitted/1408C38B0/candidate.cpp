// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C38B0;
struct Object_1408C38B0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                     // 0x628
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_000000014088CFE0(void*);   // 0x000000014088CFE0
void sub_00000001415B6E90(void*, void*, unsigned char);   // 0x00000001415B6E90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408C38B0
int sub_00000001408C38B0(Object_1408C38B0* pArg1)
{
    if (!sub_00000001403975D0(&pArg1->n5F8))
    {
        void* pLocal1 = &pArg1->n628;
        sub_00000001415B6E90(pLocal1, sub_000000014033DC20(&pArg1->n5F8), 0);
    }
    return sub_000000014088CFE0(pArg1);
}
