// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142997290;
struct Object_142997290_1;
struct Object_142997290_2;
struct Object_142997290_2
{
    char _unk0x00[0x8];
};
struct Object_142997290_1
{
    char _unk0x00[0x8];
};
struct Object_142997290
{
    char _unk0x00[0xD0];
    Object_142997290_1 tD0;                 // 0xD0
    char _unk0xD8[0x10];
    Object_142997290_2 tE8;                 // 0xE8
};

void* sub_000000014298C300();   // 0x000000014298C300
void* sub_00000001429A00F0(void*, void*, void*);   // 0x00000001429A00F0

// 0x0000000142997290
void sub_0000000142997290(Object_142997290_1* pArg1)
{
    Object_142997290* pLocal1 = (Object_142997290*)sub_000000014298C300();
    pLocal1->tD0 = *pArg1;
    void* pLocal2;
    pLocal1->tE8 = *(Object_142997290_2*)sub_00000001429A00F0(&pLocal2, &pLocal1->tE8, &pLocal1->tD0);
}
