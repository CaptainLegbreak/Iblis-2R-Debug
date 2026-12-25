// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCA980(void*, void*, void*, void*, void*);   // 0x0000000140FCA980
void* sub_0000000140FE34F0(void*);   // 0x0000000140FE34F0
void* sub_0000000140FFA8E0(void*);   // 0x0000000140FFA8E0

// 0x0000000140FE31A0
void* sub_0000000140FE31A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140FFA8E0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    int nLocal3;
    void* pLocal4 = sub_0000000140383E30(&nLocal3);
    void* pLocal5 = *(void**)sub_0000000140FE34F0(pArg3);
    void* pLocal6 = *(void**)sub_0000000140FE34F0(pArg2);
    sub_0000000140FCA980(pLocal2, pLocal6, pLocal5, pLocal4, nullptr);
    return pLocal1;
}
