// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14347BC80)(void*, void*, void*, int, int, void*);
struct Object_14347BC80;
struct Object_14347BC80_1;
struct Object_14347BC80_1
{
    char _unk0x00[0x90];
    Fn_14347BC80 p90;                       // 0x90
};
struct Object_14347BC80
{
    char _unk0x00[0xE0];
};

void* sub_0000000143421A10(void*);   // 0x0000000143421A10
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void sub_00000001434AAF30(void*, void*);   // 0x00000001434AAF30

// 0x000000014347BC80
void* sub_000000014347BC80(Object_14347BC80_1** pArg1, void* pArg2, void* pArg3, char cArg4, void* pArg5)
{
    Object_14347BC80 tLocal1;
    sub_0000000143421A10(&tLocal1);
    sub_00000001434AAF30(pArg3, &tLocal1);
    Fn_14347BC80 pLocal2 = (*pArg1)->p90;
    void* pLocal3 = pArg5;
    void* pLocal4 = pLocal2(pArg1, pArg2, &tLocal1, -1, cArg4 ? 0 : 1, pLocal3);
    sub_0000000143421FE0(&tLocal1);
    return pLocal4;
}
