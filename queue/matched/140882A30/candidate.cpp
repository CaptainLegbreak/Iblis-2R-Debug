// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_140882A30;
struct Object_140882A30
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145C9E949[];   // 0x0000000145C9E949
extern char g_0000000145C9E94A[];   // 0x0000000145C9E94A
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001408873C0(void*, void*);   // 0x00000001408873C0
void* sub_0000000140887420(void*, void*);   // 0x0000000140887420
void* sub_000000014088A710(void*);   // 0x000000014088A710

// 0x0000000140882A30
void* sub_0000000140882A30(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_140882A30* pArg5, void* pArg6)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C9E949, (unsigned long long)sub_0000000140335370(&nLocal2));
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        if (*(unsigned char*)sub_0000000140887420(pArg6, (void*)(long long)nLocal3))
        {
            Object_14038C1A0 tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)g_0000000145C9E94A, (unsigned long long)sub_0000000140335370(&nLocal5));
            int nLocal6 = *(int*)sub_00000001408873C0(pArg4, (void*)(long long)nLocal3);
            void* pLocal7 = sub_000000014088A710(&pArg5[nLocal3]);
            sub_00000001404109E0(&tLocal4, (void*)"%s:%d;", pLocal7, nLocal6);
            sub_000000014038C1A0(&tLocal1, &tLocal4);
            FreeBuffer(*(Buffer*)(&tLocal4));
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
