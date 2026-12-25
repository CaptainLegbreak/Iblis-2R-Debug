// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48A50;
struct Object_143D48A50
{
    char _unk0x00[0x4C2D8];
    unsigned char n4C2D8;                   // 0x4C2D8
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void* sub_0000000143D3ADE0(void*);   // 0x0000000143D3ADE0
void sub_0000000143D414A0(void*, void*);   // 0x0000000143D414A0
void* sub_0000000143D425C0(void*, void*);   // 0x0000000143D425C0
void* sub_0000000143D48A50(Object_143D48A50*, void*, unsigned char);   // 0x0000000143D48A50

// 0x0000000143D49510
bool sub_0000000143D49510(Object_143D48A50* pArg1, void** pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (!sub_0000000143CDCC40(&pArg1->n4C2D8))
    {
        void* pLocal2 = &pArg1->n4C2D8;
        *pArg2 = *(void**)sub_0000000142F0EFF0(pLocal2, nullptr);
        sub_0000000143D48A50(pArg1, *pArg2, 0);
        Object_143D48A50* pLocal3 = pArg1;
        sub_0000000143D414A0(pArg3, sub_0000000143D3ADE0(sub_0000000143D425C0(pLocal3, *pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
