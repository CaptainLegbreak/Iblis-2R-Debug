// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149CE9C50[];   // 0x0000000149CE9C50
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_000000014503DD90(void*);   // 0x000000014503DD90

// 0x0000000145039F40
unsigned char sub_0000000145039F40(void* pArg1, unsigned int* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_000000014503DD90(&tLocal1);
    *pArg2 = 0;
    for (; (unsigned long long)*pArg2 < 12; ++*pArg2)
    {
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        void* pLocal5 = g_0000000149CE9C50[(unsigned long long)*pArg2];
        Buffer tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
        sub_000000014503DD90(&tLocal6);
        if (sub_000000014034CF20(&tLocal6, &tLocal1))
        {
            unsigned char nLocal7 = 1;
            FreeBuffer(tLocal6);
            FreeBuffer(tLocal1);
            return nLocal7;
        }
        FreeBuffer(tLocal6);
    }
    unsigned char nLocal8 = 0;
    FreeBuffer(tLocal1);
    return nLocal8;
}
