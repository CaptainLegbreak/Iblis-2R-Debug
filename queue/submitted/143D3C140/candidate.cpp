// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D39E80;
struct Object_143D3C140;
struct Object_143D3DF20;
struct Object_143D3C140
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x423137];
    unsigned char n423138;                  // 0x423138
};
struct Object_143D3DF20
{
    char _unk0x00[0xDB0];
};

void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D39E80(Object_143D39E80*, void*);   // 0x0000000143D39E80
void* sub_0000000143D3D9B0(void*);   // 0x0000000143D3D9B0
void* sub_0000000143D3DAA0(void*);   // 0x0000000143D3DAA0
void* sub_0000000143D3DF20(Object_143D3DF20*);   // 0x0000000143D3DF20

// 0x0000000143D3C140
void* sub_0000000143D3C140(Object_143D3C140* pArg1)
{
    sub_0000000143D3D9B0(&pArg1->n00);
    sub_0000000143D3DAA0(&pArg1->n423138);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 0x4D6; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n423138;
        sub_0000000143D39BB0(pLocal2, &nLocal1);
        Object_143D3C140* pLocal3 = pArg1;
        Object_143D3DF20 tLocal4;
        sub_0000000143D39E80((Object_143D39E80*)pLocal3, sub_0000000143D3DF20(&tLocal4));
        sub_0000000143C7BEA0(&tLocal4);
    }
    return pArg1;
}
