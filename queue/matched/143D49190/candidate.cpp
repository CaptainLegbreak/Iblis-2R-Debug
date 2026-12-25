// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48610;
struct Object_143D48610
{
    char _unk0x00[0x1DA78];
    unsigned char n1DA78;                   // 0x1DA78
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void* sub_0000000143D3ADA0(void*);   // 0x0000000143D3ADA0
void sub_0000000143D41220(void*, void*);   // 0x0000000143D41220
void* sub_0000000143D42400(void*, void*);   // 0x0000000143D42400
void* sub_0000000143D48610(Object_143D48610*, void*, unsigned char);   // 0x0000000143D48610

// 0x0000000143D49190
bool sub_0000000143D49190(Object_143D48610* pArg1, void** pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (!sub_0000000143CDCC40(&pArg1->n1DA78))
    {
        void* pLocal2 = &pArg1->n1DA78;
        *pArg2 = *(void**)sub_0000000142F0EFF0(pLocal2, nullptr);
        sub_0000000143D48610(pArg1, *pArg2, 0);
        Object_143D48610* pLocal3 = pArg1;
        sub_0000000143D41220(pArg3, sub_0000000143D3ADA0(sub_0000000143D42400(pLocal3, *pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
