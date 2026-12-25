// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1403ED150)(void*, void*, void*);
struct Object_1403ED150;
struct Object_1403ED150
{
    char _unk0x00[0x8];
    Fn_1403ED150 p08;                       // 0x08
};

void* sub_0000000140352350(void*);   // 0x0000000140352350
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_000000014035E380(void*);   // 0x000000014035E380

// 0x00000001403ED150
void* sub_00000001403ED150(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403ED150** pLocal1 = (Object_1403ED150**)sub_000000014035E380(pArg1);
    Fn_1403ED150 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352350(pArg3);
    pLocal2(pLocal1, pArg2, pLocal3);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
