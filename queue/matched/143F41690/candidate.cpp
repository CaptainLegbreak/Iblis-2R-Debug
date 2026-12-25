// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F41690;
struct Object_143F41690_1;
struct Object_143F41690_1
{
    void* _unk0x00[17];
};
struct Object_143F41690
{
    char _unk0x00[0x90];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
void* sub_000000014042E0D0();   // 0x000000014042E0D0
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, void*, void*, void*);   // 0x0000000143EDE670

// 0x0000000143F41690
void sub_0000000143F41690(void* pArg1)
{
    Buffer tLocal1;
    int nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"SafeScreenPercent", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014042E0D0();
    Object_143F41690 tLocal4;
    Object_143F41690_1 tLocal5;
    tLocal5 = *(Object_143F41690_1*)sub_000000014035B680(&tLocal4, (void*)"SetSafeScreenPercent", (void*)20);
    Object_143F41690_1 tLocal6;
    tLocal6 = tLocal5;
    sub_0000000143EDE670(pArg1, &tLocal6, pLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    sub_0000000143EDC4C0(pArg1);
}
