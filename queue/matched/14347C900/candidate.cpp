// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347C900;
struct Object_14347C900
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    int n80;                                // 0x80
};

int sub_0000000143479160(void*);   // 0x0000000143479160
// iblis: differs this caller does not show the class behind the pointer
char sub_000000014347C500(int);   // 0x000000014347C500

// 0x000000014347C900
char sub_000000014347C900(Object_14347C900* pArg1, int* pArg2)
{
    if (sub_000000014347C500(*pArg2))
    {
        if (pArg1->n80 == sub_0000000143479160(pArg1->p78))
            return 1;
        *pArg2 = 25;
    }
    return 0;
}
