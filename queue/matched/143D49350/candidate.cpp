// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48830;
struct Object_143D48830
{
    char _unk0x00[0xFA18];
    unsigned char nFA18;                    // 0xFA18
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void* sub_0000000143D3ADC0(void*);   // 0x0000000143D3ADC0
void sub_0000000143D41360(void*, void*);   // 0x0000000143D41360
void* sub_0000000143D424E0(void*, void*);   // 0x0000000143D424E0
void* sub_0000000143D48830(Object_143D48830*, void*, unsigned char);   // 0x0000000143D48830

// 0x0000000143D49350
bool sub_0000000143D49350(Object_143D48830* pArg1, void** pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (!sub_0000000143CDCC40(&pArg1->nFA18))
    {
        void* pLocal2 = &pArg1->nFA18;
        *pArg2 = *(void**)sub_0000000142F0EFF0(pLocal2, nullptr);
        sub_0000000143D48830(pArg1, *pArg2, 0);
        Object_143D48830* pLocal3 = pArg1;
        sub_0000000143D41360(pArg3, sub_0000000143D3ADC0(sub_0000000143D424E0(pLocal3, *pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
