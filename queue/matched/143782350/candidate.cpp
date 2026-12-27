// Written from the disassembly by a translator (chat 2d-8osc).

struct Object_143782350;
struct Object_143782350_1;
struct Object_143782350_1
{
    void* _unk0x00[2];
};
struct Object_143782350
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x5F];
    unsigned char nF8;                      // 0xF8
};

extern "C" __declspec(dllimport) void* RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);

// 0x0000000143782350
void* _bcWalkStack(Object_143782350* context)
{
    void** instr = (void**)(&context->nF8);
    void*** stack = (void***)(&context->n98);
    if (!*instr)
        return nullptr;
    void* prevInstr = *instr;
    void* imageBase;
    void* entry = RtlLookupFunctionEntry(*instr, &imageBase, 0);
    if (entry)
    {
        Object_143782350_1 handlerData;
        void* establisherFrame;
        RtlVirtualUnwind(0, imageBase, *instr, entry, context, &handlerData, &establisherFrame, nullptr);
    }
    else
    {
        *instr = **stack;
        ++*stack;
    }
    return prevInstr;
}
