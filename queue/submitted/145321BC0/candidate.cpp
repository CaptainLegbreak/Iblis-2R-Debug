// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014531D5B0(void*, void*, void*);   // 0x000000014531D5B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014531F9C0(void*, void*);   // 0x000000014531F9C0
void* sub_0000000145321A90(void*);   // 0x0000000145321A90
void* sub_0000000145321AA0(void*);   // 0x0000000145321AA0

// 0x0000000145321BC0
void* sub_0000000145321BC0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(40);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145321AA0(pArg3);
        void* pLocal4 = sub_0000000145321A90(pArg2);
        pLocal2 = sub_000000014531D5B0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_000000014531F9C0(pArg1, pLocal2);
    return pArg1;
}
