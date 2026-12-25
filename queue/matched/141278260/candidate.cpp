// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141278260;
struct Object_141278260
{
    void* _unk0x00[4];
};

void* sub_00000001411A1960(void*, void**);   // 0x00000001411A1960
void* sub_00000001412B1760(void*, void*);   // 0x00000001412B1760
void* sub_00000001412CEF10(void*, void*);   // 0x00000001412CEF10
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141385220(void*);   // 0x0000000141385220
void* sub_00000001413852F0(void*);   // 0x00000001413852F0
void* sub_00000001413864A0(void*);   // 0x00000001413864A0
void* sub_0000000141386980(void*);   // 0x0000000141386980

// 0x0000000141278260
void* sub_0000000141278260(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_00000001412D3F00(pArg2, pArg3); sub_00000001413864A0(&pArg4), sub_0000000141386980(pArg2))
    {
        Object_141278260 tLocal1;
        Object_141278260* pLocal2 = &tLocal1;
        void* pLocal3 = sub_00000001411A1960(&pArg5, (void**)sub_00000001412B1760(pLocal2, sub_00000001413852F0(pArg2)));
        sub_00000001412CEF10(sub_0000000141385220(&pArg4), &pLocal3);
    }
    *pArg1 = pArg4;
    return pArg1;
}
