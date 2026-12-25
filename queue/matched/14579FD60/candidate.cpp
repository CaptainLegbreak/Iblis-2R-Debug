// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000140339790_Arg;
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_000000014949C110[];   // 0x000000014949C110
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000145790890(void*, void*);   // 0x0000000145790890
void* sub_00000001457D20E0(void*, sub_0000000140339790_Arg);   // 0x00000001457D20E0

// 0x000000014579FD60
bool sub_000000014579FD60(void* pArg1)
{
    Buffer tLocal1;
    bool bLocal2 = sub_00000001403975D0(sub_0000000145790890(&tLocal1, pArg1));
    FreeBuffer(tLocal1);
    if (bLocal2)
        return true;
    Buffer tLocal3;
    bool bLocal4 = sub_000000014066A300(sub_0000000145790890(&tLocal3, pArg1), pArg1);
    FreeBuffer(tLocal3);
    if (bLocal4)
        return true;
    void* pLocal5 = sub_0000000140397DD0(pArg1, 0, nullptr);
    if (pLocal5 != (void*)-1 && pLocal5 != sub_000000014033EFC0(pArg1))
        return true;
    if (!pLocal5 || pLocal5 < sub_000000014033EFC0(pArg1))
        return true;
    Buffer tLocal6;
    sub_00000001457D20E0(&tLocal6, sub_0000000140339790_Arg(pArg1));
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < 3; ++nLocal7)
    {
        if (sub_00000001403BD260(&tLocal6, g_000000014949C110[nLocal7]))
        {
            bool bLocal8 = true;
            FreeBuffer(tLocal6);
            return bLocal8;
        }
    }
    bool bLocal9 = false;
    FreeBuffer(tLocal6);
    return bLocal9;
}
