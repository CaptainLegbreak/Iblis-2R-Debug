// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D39D90;
struct Object_143D3C030;
struct Object_143D3DEA0;
struct Object_143D3C030
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1DA77];
    unsigned char n1DA78;                   // 0x1DA78
};
struct Object_143D3DEA0
{
    char _unk0x00[0x230];
};

void sub_0000000143CAB850(void*);   // 0x0000000143CAB850
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D39D90(Object_143D39D90*, void*);   // 0x0000000143D39D90
void* sub_0000000143D3D980(void*);   // 0x0000000143D3D980
void* sub_0000000143D3DB00(void*);   // 0x0000000143D3DB00
void* sub_0000000143D3DEA0(Object_143D3DEA0*);   // 0x0000000143D3DEA0

// 0x0000000143D3C030
void* sub_0000000143D3C030(Object_143D3C030* pArg1)
{
    sub_0000000143D3D980(&pArg1->n00);
    sub_0000000143D3DB00(&pArg1->n1DA78);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 220; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n1DA78;
        sub_0000000143D39BB0(pLocal2, &nLocal1);
        Object_143D3C030* pLocal3 = pArg1;
        Object_143D3DEA0 tLocal4;
        sub_0000000143D39D90((Object_143D39D90*)pLocal3, sub_0000000143D3DEA0(&tLocal4));
        sub_0000000143CAB850(&tLocal4);
    }
    return pArg1;
}
