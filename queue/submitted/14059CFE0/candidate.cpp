// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xEEC];
    unsigned char nEEC;                     // 0xEEC
};

extern char g_0000000149DCEC28[];   // 0x0000000149DCEC28
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001405CCDB0(void*, void*);   // 0x00000001405CCDB0

// 0x000000014059CFE0
bool sub_000000014059CFE0()
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = &GetGlobalInitParams()->nEEC;
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    bool bLocal5 = sub_00000001405CCDB0(g_0000000149DCEC28, &tLocal4);
    FreeBuffer(tLocal4);
    return bLocal5;
}
