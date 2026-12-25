// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B06C50(void*, void*);   // 0x0000000144B06C50
void* sub_0000000144B087F0(void*, void*);   // 0x0000000144B087F0
void sub_0000000144B08A60(void*);   // 0x0000000144B08A60
void* sub_0000000144B2DDD0(void*, void*, void*, void*);   // 0x0000000144B2DDD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B41F50(void*);   // 0x0000000144B41F50

// 0x0000000144B2DD20
void* sub_0000000144B2DD20(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(136);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3;
        void* pLocal4 = &pLocal3;
        void* pLocal5 = sub_0000000144B41F50(pLocal4);
        pLocal2 = sub_0000000144B2DDD0(pLocal1, pArg2, pArg3, pLocal5);
    }
    else
        pLocal2 = nullptr;
    void* pLocal6;
    sub_0000000144B06C50(&pLocal6, pLocal2);
    sub_0000000144B087F0(pArg1, &pLocal6);
    sub_0000000144B08A60(&pLocal6);
    return pArg1;
}
