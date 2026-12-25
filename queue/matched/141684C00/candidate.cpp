// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF240;
struct Object_141684C00;
struct Object_1416851F0;
struct Object_141684C00
{
    char _unk0x00[0x55C];
    int n55C;                               // 0x55C
    char _unk0x560[0x38];
    Object_1416851F0* p598;                 // 0x598
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_0000000141600CB0(void*);   // 0x0000000141600CB0
bool sub_00000001416851F0(Object_1416851F0*);   // 0x00000001416851F0

// 0x0000000141684C00
void sub_0000000141684C00(void* pArg1)
{
    if (((Object_141684C00*)pArg1)->p598)
    {
        if (sub_0000000140336790() && sub_00000001416851F0(((Object_141684C00*)pArg1)->p598) && sub_00000001408AF240((Object_1408AF240*)((Object_141684C00*)pArg1)->p598) != ((Object_141684C00*)pArg1)->n55C)
        {
            Object_1416851F0* pLocal1 = ((Object_141684C00*)pArg1)->p598;
            sub_00000001416007D0(pLocal1, ((Object_141684C00*)pArg1)->n55C, 1, 1);
        }
        if (sub_00000001408AF240((Object_1408AF240*)((Object_141684C00*)pArg1)->p598) == ((Object_141684C00*)pArg1)->n55C)
            sub_0000000141600CB0(((Object_141684C00*)pArg1)->p598);
    }
}
