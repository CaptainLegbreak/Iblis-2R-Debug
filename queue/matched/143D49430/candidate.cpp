// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48940;
struct Object_143D48940
{
    char _unk0x00[0x530E8];
    unsigned char n530E8;                   // 0x530E8
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void* sub_0000000143D3ADD0(void*);   // 0x0000000143D3ADD0
void sub_0000000143D41400(void*, void*);   // 0x0000000143D41400
void* sub_0000000143D42550(void*, void*);   // 0x0000000143D42550
void* sub_0000000143D48940(Object_143D48940*, void*, unsigned char);   // 0x0000000143D48940

// 0x0000000143D49430
bool sub_0000000143D49430(Object_143D48940* pArg1, void** pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (!sub_0000000143CDCC40(&pArg1->n530E8))
    {
        void* pLocal2 = &pArg1->n530E8;
        *pArg2 = *(void**)sub_0000000142F0EFF0(pLocal2, nullptr);
        sub_0000000143D48940(pArg1, *pArg2, 0);
        Object_143D48940* pLocal3 = pArg1;
        sub_0000000143D41400(pArg3, sub_0000000143D3ADD0(sub_0000000143D42550(pLocal3, *pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
