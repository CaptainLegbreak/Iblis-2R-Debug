// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* sub_00000001457A1E70(void*, void*, void*, void*, unsigned char);   // 0x00000001457A1E70
void* sub_00000001457A29E0(void**, void*);   // 0x00000001457A29E0
void* sub_00000001457A2BC0(void*, void*);   // 0x00000001457A2BC0

// 0x00000001457A2120
void sub_00000001457A2120(void* pArg1, void* pArg2, unsigned char nArg3)
{
    long long nLocal1 = (long long)sub_00000001457A2BC0(&pArg2, &pArg1);
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Buffer tLocal3;
        sub_0000000140335390(&tLocal3, sub_00000001403B5300(sub_00000001457A29E0(&pArg1, (void*)nLocal2)));
        void* pLocal4 = sub_00000001403B5300(&tLocal3);
        void* pLocal5 = pArg1;
        sub_00000001457A1E70(pLocal5, (void*)nLocal2, (void*)nLocal1, pLocal4, nArg3);
        if (nLocal2 == 0)
        {
            FreeBuffer(tLocal3);
            break;
        }
        --nLocal2;
        FreeBuffer(tLocal3);
    }
}
