// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BDB0;
struct Object_14087BDB0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_000000014087C500(void*);   // 0x000000014087C500
void* sub_00000001408800A0(void*, void*);   // 0x00000001408800A0
void* sub_0000000140880100(void*, void*);   // 0x0000000140880100
int sub_0000000140880600(void*);   // 0x0000000140880600

// 0x000000014087BDB0
void sub_000000014087BDB0(Object_14087BDB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 < 0 || nArg4 >= 3)
        return;
    if (nArg3 == 3)
    {
        if (nArg4 != 0)
            return;
    }
    else
    {
        if (sub_0000000140880600(pArg1) != 4 && sub_0000000140880600(pArg1) != 6)
            return;
        if (sub_0000000140880600(pArg1) == 4 && nArg4 != 0)
            return;
    }
    void* pLocal1 = &pArg1->n40;
    void* pLocal2 = sub_0000000140880100(pLocal1, (void*)(long long)nArg3);
    *(void**)sub_00000001408800A0(pLocal2, (void*)(long long)nArg4) = pArg2;
    sub_000000014087C500(pArg1);
}
