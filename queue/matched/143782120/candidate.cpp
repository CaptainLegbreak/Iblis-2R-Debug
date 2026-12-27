// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct Object_143782120;
struct Object_143782120_1;
struct Object_143782120_2;
struct Object_143782120_3;
struct Object_143782120
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
};
struct Object_143782120_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x64];
    Object_143782120_3* p98;            // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x50];
    void* pF8;                          // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143782120_2
{
    void* _unk0x00[2];
};
struct Object_143782120_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


// 0x0000000143782120
void* sub_0000000143782120(Object_143782120* f)
{
    void* instruction = f->p00;
    if (!instruction)
    {
        return 0;
    }
    if ((unsigned long long)f->p10 % 8 || f->p10 >= (void*)f->n18)
    {
        return 0;
    }
    Object_143782120_1 context = {};
    context.n30 = 0x100001;
    context.pF8 = instruction;
    context.p98 = (Object_143782120_3*)f->p10;
    context.pA0 = f->p08;
    void* imageBase;
    void* entry = RtlLookupFunctionEntry(context.pF8, &imageBase, 0);
    if (entry)
    {
        void* establisherFrame;
        Object_143782120_2 handlerData;
        RtlVirtualUnwind(0, imageBase, context.pF8, entry, &context, &handlerData, &establisherFrame, 0);
    }
    else
    {
        context.pF8 = context.p98->p00;
        context.p98 = (Object_143782120_3*)(&context.p98->n08);
    }
    f->p00 = context.pF8;
    f->p10 = context.p98;
    f->p08 = context.pA0;
    f->p20 = 0;
    return instruction;
}
