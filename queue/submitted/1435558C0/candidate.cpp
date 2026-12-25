// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435558C0;
struct Object_1435558C0
{
    void* _unk0x00[3];
};

void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void sub_0000000143555930(void*, void*);   // 0x0000000143555930
void sub_000000014355B440(void*);   // 0x000000014355B440

// 0x00000001435558C0
void sub_00000001435558C0(void* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_000000014355B440(&pArg2);
    void* pLocal1 = pArg1;
    Object_1435558C0 tLocal2;
    sub_0000000143555930(sub_0000000143531810(sub_0000000143533070(pLocal1, &tLocal2)), pArg3);
    sub_0000000143530FE0(&tLocal2);
}
