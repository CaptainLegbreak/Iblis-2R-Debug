// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3A150;
struct Object_143D3C470;
struct Object_143D3E280;
struct Object_143D3C470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4C2D7];
    unsigned char n4C2D8;                   // 0x4C2D8
};
struct Object_143D3E280
{
    char _unk0x00[0x140];
};

void sub_0000000143CAB8B0(void*);   // 0x0000000143CAB8B0
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D3A150(Object_143D3A150*, void*);   // 0x0000000143D3A150
void* sub_0000000143D3DA40(void*);   // 0x0000000143D3DA40
void* sub_0000000143D3DA70(void*);   // 0x0000000143D3DA70
void* sub_0000000143D3E280(Object_143D3E280*);   // 0x0000000143D3E280

// 0x0000000143D3C470
void* sub_0000000143D3C470(Object_143D3C470* pArg1)
{
    sub_0000000143D3DA40(&pArg1->n00);
    sub_0000000143D3DA70(&pArg1->n4C2D8);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 1000; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n4C2D8;
        sub_0000000143D39BB0(pLocal2, &nLocal1);
        Object_143D3C470* pLocal3 = pArg1;
        Object_143D3E280 tLocal4;
        sub_0000000143D3A150((Object_143D3A150*)pLocal3, sub_0000000143D3E280(&tLocal4));
        sub_0000000143CAB8B0(&tLocal4);
    }
    return pArg1;
}
