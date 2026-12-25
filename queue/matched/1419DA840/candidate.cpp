// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001419E1C70(void*);   // 0x00000001419E1C70
bool sub_00000001419E1EE0(void*);   // 0x00000001419E1EE0
void* sub_00000001419E2520(void*, void*);   // 0x00000001419E2520
void sub_00000001419E3CC0(void*);   // 0x00000001419E3CC0

// 0x00000001419DA840
void sub_00000001419DA840(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_00000001419E2520(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    if (sub_00000001419E1EE0(pArg1))
    {
        sub_00000001419E1C70(pArg1);
        sub_00000001419E3CC0(pArg1);
    }
}
