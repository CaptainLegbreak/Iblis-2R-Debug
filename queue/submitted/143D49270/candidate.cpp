// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48720;
struct Object_143D48720
{
    char _unk0x00[0x423138];
    unsigned char n423138;                  // 0x423138
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void* sub_0000000143D3ADB0(void*);   // 0x0000000143D3ADB0
void sub_0000000143D412C0(void*, void*);   // 0x0000000143D412C0
void* sub_0000000143D42470(void*, void*);   // 0x0000000143D42470
void* sub_0000000143D48720(Object_143D48720*, void*, unsigned char);   // 0x0000000143D48720

// 0x0000000143D49270
bool sub_0000000143D49270(Object_143D48720* pArg1, void** pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (!sub_0000000143CDCC40(&pArg1->n423138))
    {
        void* pLocal2 = &pArg1->n423138;
        *pArg2 = *(void**)sub_0000000142F0EFF0(pLocal2, nullptr);
        sub_0000000143D48720(pArg1, *pArg2, 0);
        Object_143D48720* pLocal3 = pArg1;
        sub_0000000143D412C0(pArg3, sub_0000000143D3ADB0(sub_0000000143D42470(pLocal3, *pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
