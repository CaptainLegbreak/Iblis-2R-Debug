// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D39F70;
struct Object_143D3C250;
struct Object_143D3E040;
struct Object_143D3C250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFA17];
    unsigned char nFA18;                    // 0xFA18
};
struct Object_143D3E040
{
    char _unk0x00[0x140];
};

void sub_0000000143CAB870(void*);   // 0x0000000143CAB870
void* sub_0000000143CD5150(void*);   // 0x0000000143CD5150
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
void* sub_0000000143D39F70(Object_143D39F70*, void*);   // 0x0000000143D39F70
void* sub_0000000143D3D9E0(void*);   // 0x0000000143D3D9E0
void* sub_0000000143D3E040(Object_143D3E040*);   // 0x0000000143D3E040

// 0x0000000143D3C250
void* sub_0000000143D3C250(Object_143D3C250* pArg1)
{
    sub_0000000143D3D9E0(&pArg1->n00);
    sub_0000000143CD5150(&pArg1->nFA18);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 200; ++nLocal1)
    {
        void* pLocal2 = &pArg1->nFA18;
        sub_0000000143D39BB0(pLocal2, &nLocal1);
        Object_143D3C250* pLocal3 = pArg1;
        Object_143D3E040 tLocal4;
        sub_0000000143D39F70((Object_143D39F70*)pLocal3, sub_0000000143D3E040(&tLocal4));
        sub_0000000143CAB870(&tLocal4);
    }
    return pArg1;
}
