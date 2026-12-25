// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142AB9F00;
struct Object_142AE29E0_1;
struct Object_142AB9F00
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000142AD89A0(void*, void*);   // 0x0000000142AD89A0
void* sub_0000000142AE29E0(Object_142AE29E0_1*);   // 0x0000000142AE29E0
bool sub_0000000142AE3000(void*);   // 0x0000000142AE3000
void sub_0000000142AE3330(void*, void*);   // 0x0000000142AE3330

// 0x0000000142AB9F00
void sub_0000000142AB9F00(void* pArg1, float fArg2)
{
    if (sub_0000000142AE3000(g_000000014AFC1A30))
        return;
    void* pLocal1 = &((Object_142AB9F00*)sub_0000000142AE29E0((Object_142AE29E0_1*)g_000000014AFC1A30))->n78;
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4 = sub_0000000142AD89A0(pLocal1, &tLocal2);
    sub_0000000142AE3330(pLocal4, &fArg2);
    FreeBuffer(tLocal2);
}
