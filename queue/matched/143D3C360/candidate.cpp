// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3A060;
struct Object_143D3C360;
struct Object_143D3E160;
struct Object_143D3C360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x530E7];
    unsigned char n530E8;                   // 0x530E8
};
struct Object_143D3E160
{
    char _unk0x00[0xA0];
};

void sub_0000000143CAB890(void*);   // 0x0000000143CAB890
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D3A060(Object_143D3A060*, void*);   // 0x0000000143D3A060
void* sub_0000000143D3DA10(void*);   // 0x0000000143D3DA10
void* sub_0000000143D3DAD0(void*);   // 0x0000000143D3DAD0
void* sub_0000000143D3E160(Object_143D3E160*);   // 0x0000000143D3E160

// 0x0000000143D3C360
void* sub_0000000143D3C360(Object_143D3C360* pArg1)
{
    sub_0000000143D3DA10(&pArg1->n00);
    sub_0000000143D3DAD0(&pArg1->n530E8);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 0x8BE; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n530E8;
        sub_0000000143D39BB0(pLocal2, &nLocal1);
        Object_143D3C360* pLocal3 = pArg1;
        Object_143D3E160 tLocal4;
        sub_0000000143D3A060((Object_143D3A060*)pLocal3, sub_0000000143D3E160(&tLocal4));
        sub_0000000143CAB890(&tLocal4);
    }
    return pArg1;
}
