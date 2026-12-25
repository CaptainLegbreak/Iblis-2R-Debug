// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143279BA0;
struct Object_14327AFB0;
struct Object_14327AFB0_1;
struct Object_14327AFB0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143279BA0
{
    void* _unk0x00[5];
};
struct Object_14327AFB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    Object_143279BA0 t68;                   // 0x68
    char _unk0x90[0x60];
    Object_14327AFB0_1* pF0;                // 0xF0
};

void sub_0000000143279BA0(Object_143279BA0*);   // 0x0000000143279BA0
int sub_0000000143279C00(void*, void*, void*);   // 0x0000000143279C00

// 0x000000014327AFB0
int sub_000000014327AFB0(Object_14327AFB0* pArg1)
{
    if (pArg1 && pArg1->n60 == 0x62697473 && !(pArg1->pF0->n08 & 1))
    {
        Object_143279BA0 tLocal1;
        sub_0000000143279BA0(&tLocal1);
        int nLocal2 = sub_0000000143279C00(pArg1->p00, &pArg1->t68, &tLocal1);
        if (nLocal2 != 0)
            return nLocal2;
        pArg1->t68 = tLocal1;
        pArg1->pF0->n08 |= 1;
    }
    return 0;
}
