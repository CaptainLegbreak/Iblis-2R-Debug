// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A2584[];   // 0x00000001494A2584
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001457E1310(void*, void*, unsigned char);   // 0x00000001457E1310
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001457E2C60(void*, void*, void*);   // 0x00000001457E2C60

// 0x00000001457C23B0
bool sub_00000001457C23B0(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001494A2584, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    bool bLocal4 = sub_00000001457E2C60(sub_00000001457E1310(&tLocal3, &tLocal1, 0), pArg2, pArg3);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return bLocal4;
}
