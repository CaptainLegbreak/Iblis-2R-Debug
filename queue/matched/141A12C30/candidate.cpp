// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014601BA0B[];   // 0x000000014601BA0B
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000141A12E80(void*, void*);   // 0x0000000141A12E80
int sub_0000000141A132D0(void*, void*);   // 0x0000000141A132D0
void* sub_0000000141A13350(void*, void*);   // 0x0000000141A13350
int sub_0000000141A15100(void*, void*, unsigned char);   // 0x0000000141A15100

// 0x0000000141A12C30
int sub_0000000141A12C30(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = 4;
    if (pArg2)
    {
        long long nLocal2 = 0;
        sub_0000000141A132D0(pArg2, &nLocal2);
        if (nLocal2 != 0)
        {
            nLocal1 = 9;
            Buffer tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)g_000000014601BA0B, (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_0000000141A13350((void*)nLocal2, &tLocal3);
            void* pLocal5 = sub_0000000141A12E80(pArg1, sub_000000014033DC20(&tLocal3));
            if (pLocal5)
            {
                void* pLocal6 = nullptr;
                sub_0000000141A132D0((void*)(nLocal2 + (long long)sub_0000000140363840(&tLocal3)), &pLocal6);
                sub_0000000141A15100(pLocal5, pLocal6, nArg3);
                nLocal1 = 0;
            }
            FreeBuffer(tLocal3);
        }
    }
    return nLocal1;
}
