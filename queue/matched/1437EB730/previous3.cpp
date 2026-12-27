// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EB730;
struct Object_1437EB730_1;
struct Object_1437EB730_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_1437EB730
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x80];
    Object_1437EB730_1 aA0[1];
};

extern char g_00000001482773B7[];   // 0x00000001482773B7

// 0x00000001437EB730
void sLogContextSSERegisters(void* logLineProc, void* logLineProcParam, Object_1437EB730* context)
{
    unsigned int x = 0;
    for (; x < 16; x += 2)
    {
        ((void (*)(void*, void*, int, void*, void*, int, void*, void*))logLineProc)(logLineProcParam, (void*)"XMM%-2u=%016llX%016llX  XMM%-2u=%016llX%016llX", x, (void*)(*(long long*)((char*)context + (unsigned long long)x * 16 + 168)), context->aA0[x].p00, x + 1, (void*)(*(long long*)((char*)context + (unsigned long long)(x + 1) * 16 + 168)), context->aA0[x + 1].p00);
    }
    ((void (*)(void*, void*, int, int))logLineProc)(logLineProcParam, (void*)"CSR=%08X  MSK=%08X", context->n18, context->n1C);
    ((void (*)(void*, void*))logLineProc)(logLineProcParam, g_00000001482773B7);
}
