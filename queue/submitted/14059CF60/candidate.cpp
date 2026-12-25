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
void sub_00000001405CA830(void*, void*);   // 0x00000001405CA830

// 0x000000014059CF60
void sub_000000014059CF60()
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = &GetGlobalInitParams()->nEEC;
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    sub_00000001405CA830(g_0000000149DCEC28, &tLocal4);
    FreeBuffer(tLocal4);
}
