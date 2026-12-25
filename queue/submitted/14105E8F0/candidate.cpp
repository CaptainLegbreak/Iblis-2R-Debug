// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_0000000141019440(void*, int);   // 0x0000000141019440
void* sub_000000014105C0C0(void*, void*, void*, void*, void*, void*);   // 0x000000014105C0C0
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void* sub_000000014105EB50(void*, int);   // 0x000000014105EB50
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30

// 0x000000014105E8F0
void* sub_000000014105E8F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014105EB50(pArg1, nArg3);
    void* pLocal2 = sub_000000014105EC30(pArg1, nArg3);
    void* pLocal3 = sub_00000001406E0F70(pArg1, nArg3);
    void* pLocal4 = sub_000000014105E7A0(pArg1, nArg3);
    void* pLocal5 = sub_0000000141019440(pArg1, nArg3);
    sub_000000014105C0C0(pArg2, &pLocal5, &pLocal4, &pLocal3, &pLocal2, &pLocal1);
    return pArg2;
}
