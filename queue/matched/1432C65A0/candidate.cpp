// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1432C65A0;
struct Object_1432C65A0_1;
struct Object_1432C65A0_1
{
    char _unk0x00[0x400];
};
struct Object_1432C65A0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};

int sub_00000001432C71C0(void*, void*, void*);   // 0x00000001432C71C0
int sub_00000001432C7200(int);   // 0x00000001432C7200
int sub_00000001432C7210(int, int);   // 0x00000001432C7210
void sub_0000000143781D40(char const*);   // 0x0000000143781D40

// 0x00000001432C65A0
void sub_00000001432C65A0(Object_1432C65A0* pArg1, int nArg2, void* pArg3, ...)
{
    if (sub_00000001432C7200(sub_00000001432C7210(nArg2, pArg1->nB8)))
        return;
    va_list pLocal1;
    va_start(pLocal1, pArg3);
    Object_1432C65A0_1 tLocal2;
    sub_00000001432C71C0(&tLocal2, pArg3, pLocal1);
    va_end(pLocal1);
    sub_0000000143781D40((char const*)(&tLocal2));
}
