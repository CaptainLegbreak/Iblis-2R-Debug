// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_00000001403BB7C0_State;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0

// 0x00000001403BA1E0
void sub_00000001403BA1E0(void* pArg1)
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    pLocal1->n20 = -1;
    if (!sub_00000001403C2DA0(&pLocal1->n28) && sub_00000001403BD260(sub_00000001403C2980(&pLocal1->n28), pArg1))
        return;
    void* pLocal2 = &pLocal1->n28;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001403363A0(pLocal2, &tLocal3);
    FreeBuffer(tLocal3);
}
