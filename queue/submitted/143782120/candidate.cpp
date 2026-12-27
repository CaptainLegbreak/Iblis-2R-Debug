// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct bcStackFrame;
struct _CONTEXT;
struct Object_143782120_2;
struct Object_143782120_3;
struct bcStackFrame
{
    void* instruction;                      // 0x00
    void* frame;                            // 0x08
    void* stack;                            // 0x10
    unsigned long long limit;               // 0x18
    void* link;                             // 0x20
};
struct _CONTEXT
{
    char _unk0x00[0x30];
    int ContextFlags;                       // 0x30
    char _unk0x34[0x64];
    Object_143782120_3* Rsp;                // 0x98
    void* Rbp;                              // 0xA0
    char _unk0xA8[0x50];
    void* Rip;                              // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143782120_2
{
    void* _unk0x00[2];
};
struct Object_143782120_3
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};


// 0x0000000143782120
void* bcWalkStack(bcStackFrame* f)
{
    void* instruction = f->instruction;
    if (!instruction)
    {
        return 0;
    }
    if ((unsigned long long)f->stack % 8 || f->stack >= (void*)f->limit)
    {
        return 0;
    }
    _CONTEXT context = {};
    context.ContextFlags = 0x100001;
    context.Rip = instruction;
    context.Rsp = (Object_143782120_3*)f->stack;
    context.Rbp = f->frame;
    void* imageBase;
    void* entry = RtlLookupFunctionEntry(context.Rip, &imageBase, 0);
    if (entry)
    {
        void* establisherFrame;
        Object_143782120_2 handlerData;
        RtlVirtualUnwind(0, imageBase, context.Rip, entry, &context, &handlerData, &establisherFrame, 0);
    }
    else
    {
        context.Rip = context.Rsp->p00;
        context.Rsp = (Object_143782120_3*)(&context.Rsp->n08);
    }
    f->instruction = context.Rip;
    f->stack = context.Rsp;
    f->frame = context.Rbp;
    f->link = 0;
    return instruction;
}
