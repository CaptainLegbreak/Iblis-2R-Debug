// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144F14520;
struct Object_144F14520
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x4F];
    int nC8;                                // 0xC8
    char _unk0xCC[0x2C];
    int nF8;                                // 0xF8
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014935BFE7[];   // 0x000000014935BFE7
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000144F146C0(void*, void*);   // 0x0000000144F146C0
bool sub_0000000144F149B0(void*, void*);   // 0x0000000144F149B0

// 0x0000000144F14520
void sub_0000000144F14520(Object_144F14520* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (!sub_0000000144F149B0(pArg2, &tLocal1))
    {
        pArg1->nF8 = 8;
        pArg1->nC8 = 400;
        Buffer tLocal2;
        void* pLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)g_000000014935BFE7, (unsigned long long)sub_0000000140335370(&pLocal3));
        sub_0000000144F146C0(pArg1, &tLocal2);
        FreeBuffer(tLocal2);
        FreeBuffer(tLocal1);
        return;
    }
    Erase(&pArg1->n78, &tLocal1);
    FreeBuffer(tLocal1);
}
