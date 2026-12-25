// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B61E0;
struct Object_1415B61E0_1;
struct Object_1415B61E0_1
{
    char _unk0x00[0x28];
};
struct Object_1415B61E0
{
    char _unk0x00[0x90];
    Object_1415B61E0_1 at90[1];             // 0x90
    char _unk0xB8[0xA0];
    int n158;                               // 0x158
};

void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140699950(void*);   // 0x0000000140699950

// 0x00000001415B61E0
void sub_00000001415B61E0(Object_1415B61E0* pArg1, void* pArg2)
{
    if (pArg2 && pArg1->n158 < 5)
    {
        void* pLocal1 = sub_0000000140699950(pArg2);
        sub_0000000140387B90(&pArg1->at90[pArg1->n158], pLocal1);
        ++pArg1->n158;
    }
}
