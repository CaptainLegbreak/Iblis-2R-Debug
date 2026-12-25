// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E213A0;
struct Object_143E213A0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149C80CE0;   // 0x0000000149C80CE0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
bool sub_00000001408F9AF0(void*, void*, void*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_0000000143E21490(void*, void*);   // 0x0000000143E21490

// 0x0000000143E213A0
bool sub_0000000143E213A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    if (sub_00000001408F9AF0(pArg1, pArg2, pArg4, 1))
        bLocal1 = sub_0000000143E21490(pArg2, pArg3);
    else
    {
        unsigned char nLocal2;
        void* pLocal3 = sub_0000000140335370(&nLocal2);
        Object_143E213A0 tLocal4;
        Object_143E213A0* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, g_0000000149C80CE0));
        Buffer tLocal7;
        sub_00000001403353E0(&tLocal7, (void const*)pLocal6, (unsigned long long)pLocal3);
        sub_00000001408F9CA0(&tLocal7);
        FreeBuffer(tLocal7);
    }
    return bLocal1;
}
