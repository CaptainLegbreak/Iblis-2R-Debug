// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140C9ED20
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
    char _unk0x2240[0x3F8];
    void* ap2638[1];                        // 0x2638
    char _unk0x2640[0x3F8];
    void* ap2A38[1];                        // 0x2A38
    char _unk0x2A40[0x3F8];
    void* ap2E38[1];                        // 0x2E38
    char _unk0x2E40[0x3F8];
    void* ap3238[1];                        // 0x3238
};

int sub_0000000140CA3EE0(int);   // 0x0000000140CA3EE0

// 0x0000000140C9ED20
void* sub_0000000140C9ED20(int nArg1, Object_140C9ED20* pArg2, int nArg3)
{
    switch (nArg1)
    {
    case 0:
        return &pArg2->ap2238[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)];
    case 1:
        return &pArg2->ap2638[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)];
    case 2:
        return &pArg2->ap2A38[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)];
    case 3:
        return &pArg2->ap3238[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)];
    case 4:
        return &pArg2->ap2E38[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)];
    }
    return nullptr;
}
