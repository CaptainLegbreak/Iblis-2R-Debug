// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14179F910;
struct Object_14179F910
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};

bool sub_00000001417A7D70(void*, int);   // 0x00000001417A7D70
void* sub_00000001417A93E0(void*, void*);   // 0x00000001417A93E0
bool sub_00000001417AB450(void*, ...);   // 0x00000001417AB450

// 0x000000014179F910
void sub_000000014179F910(Object_14179F910* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2;
    (void)(sub_00000001417A7D70(pLocal1, nArg2) || !sub_00000001417AB450(sub_00000001417A93E0(&pLocal2, pArg1)) || (__debugbreak(), 0));
    pArg1->n4C = nArg2;
}
