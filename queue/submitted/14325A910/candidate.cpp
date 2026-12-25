// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14325A910;
struct Object_14325A910_1;
struct Object_14325A910_1
{
    char _unk0x00[0x30];
};
struct Object_14325A910
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                      // 0x18
};

int sub_000000014325A210(void*, int, void*);   // 0x000000014325A210
// iblis: differs its verified types are not declared in this unit

// 0x000000014325A910
int sub_000000014325A910(Object_14325A910* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n08;
    if (nLocal1 == 0)
    {
        void* pLocal2 = pArg1->p00;
        Object_14325A910_1* pLocal3 = (Object_14325A910_1*)(&pArg1->n18);
        nLocal1 = sub_000000014325A210(&pLocal3[0], nArg2, pLocal2);
        if (nLocal1 == 0)
            nLocal1 = sub_000000014325A210(&pLocal3[1], nArg2, pLocal2);
    }
    return nLocal1;
}
