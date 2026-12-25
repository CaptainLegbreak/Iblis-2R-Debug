// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432C7420)(void*);
struct Object_1432C7420;
struct Object_1432C7420_1;
struct Object_1432C7420_1
{
    char _unk0x00[0x58];
    Fn_1432C7420 p58;                       // 0x58
};
struct Object_1432C7420
{
    char _unk0x00[0x310];
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs its result is read at the size this caller uses
int sub_0000000142F387F0(void*);   // 0x0000000142F387F0
bool sub_000000014378E300(void*);   // 0x000000014378E300
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432C7420
void sub_00000001432C7420(Object_1432C7420_1** pArg1, Object_1432C7420* pArg2)
{
    if (!sub_000000014378E300(pArg2))
    {
        Object_1432C7420 tLocal1;
        int nLocal2 = sub_0000000142F387F0(&tLocal1);
        sub_0000000140940CE0(&tLocal1, &tLocal1, pArg2);
        pArg2 = &tLocal1;
    }
    (*pArg1)->p58(pArg2);
}
