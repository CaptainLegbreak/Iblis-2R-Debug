// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347AFB0;
struct Object_14347AFB0_1;
struct Object_14347AFB0_1
{
    char _unk0x00[0xE0];
};
struct Object_14347AFB0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_0000000143421A10(void*);   // 0x0000000143421A10
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_00000001434A9E70(void*, void*, void*);   // 0x00000001434A9E70
void sub_00000001434AAF30(void*, void*);   // 0x00000001434AAF30

// 0x000000014347AFB0
void* sub_000000014347AFB0(Object_14347AFB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!(pArg1->n48 & 1))
    {
        Object_14347AFB0_1 tLocal1;
        sub_0000000143421A10(&tLocal1);
        sub_00000001434AAF30(pArg2, &tLocal1);
        void* pLocal2 = sub_00000001434A9E70(&tLocal1, pArg3, pArg4);
        sub_0000000143421FE0(&tLocal1);
        return pLocal2;
    }
    sub_00000001433D9110(pArg4);
    return pArg4;
}
