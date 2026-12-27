// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2TradeStateStrc;
struct D2TradeStateStrc
{
    unsigned int nOtherId;              // 0x00
    int nTradeId;                       // 0x04
    char _unk0x08[0x8];
    unsigned int nAgreedId;             // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
};

bool sub_0000000140DB8C70(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140DB8C70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140DB9B00(void*, void*, void*);   // 0x0000000140DB9B00
bool sub_0000000140DB9B70(void*, void*);   // 0x0000000140DB9B70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DBA260
int sub_0000000140DBA260(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4, void* pArg5, void* pArg6, D2TradeStateStrc* pArg7)
{
    bool bLocal1 = pArg4->nOtherId > 0 && pArg4->nOtherId == pArg7->nOtherId && pArg4->nAgreedId > 0 && pArg4->nAgreedId == pArg4->nTradeId && pArg4->nAgreedId == pArg7->nAgreedId && pArg7->nTradeId == pArg4->nTradeId;
    if (!bLocal1)
        return 0;
    if (!sub_0000000140DB9B70(pArg4, pArg7))
        return 1;
    if (!sub_0000000140DB9B00(pArg1, &pArg4->n18, &pArg7->n18))
        return 1;
    if (!sub_0000000140DB8C70(pArg1, pArg3, pArg2, pArg4, pArg6, pArg5, pArg7))
        return 1;
    return 2;
}
