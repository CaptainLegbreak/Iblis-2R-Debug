// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _XSAVE_FORMAT;
struct _CONTEXT;
struct _CONTEXT
{
    char _unk0x00[0x30];
    int ContextFlags;                       // 0x30
    int MxCsr;                              // 0x34
    unsigned short SegCs;                   // 0x38
    unsigned short SegDs;                   // 0x3A
    unsigned short SegEs;                   // 0x3C
    unsigned short SegFs;                   // 0x3E
    unsigned short SegGs;                   // 0x40
    unsigned short SegSs;                   // 0x42
    int EFlags;                             // 0x44
    char _unk0x48[0x30];
    void* Rax;                              // 0x78
    void* Rcx;                              // 0x80
    void* Rdx;                              // 0x88
    void* Rbx;                              // 0x90
    void* Rsp;                              // 0x98
    void* Rbp;                              // 0xA0
    void* Rsi;                              // 0xA8
    void* Rdi;                              // 0xB0
    void* R8;                               // 0xB8
    void* R9;                               // 0xC0
    void* R10;                              // 0xC8
    void* R11;                              // 0xD0
    void* R12;                              // 0xD8
    void* R13;                              // 0xE0
    void* R14;                              // 0xE8
    void* R15;                              // 0xF0
    void* Rip;                              // 0xF8
    unsigned char n100;                     // 0x100
};

extern char g_00000001482773CF[];   // 0x00000001482773CF
void sLogHeader(void*, void*, void*);   // 0x00000001437E84A0
void sLogContextSSERegisters(void*, void*, _XSAVE_FORMAT*);   // 0x00000001437EB730

// 0x00000001437EB870
void sLogContextRegisters(void* logLineProc, void* logLineProcParam, _CONTEXT* context, unsigned char logFloatRegisters)
{
    sLogHeader(logLineProc, logLineProcParam, (void*)"x64 Registers");
    ((void (*)(void*, void*, void*, void*, void*, void*))logLineProc)(logLineProcParam, (void*)"RAX=%016llX  RCX=%016llX  RDX=%016llX  RBX=%016llX", context->Rax, context->Rcx, context->Rdx, context->Rbx);
    ((void (*)(void*, void*, void*, void*, void*, void*))logLineProc)(logLineProcParam, (void*)"RSP=%016llX  RBP=%016llX  RSI=%016llX  RDI=%016llX", context->Rsp, context->Rbp, context->Rsi, context->Rdi);
    ((void (*)(void*, void*, void*, void*, void*, void*))logLineProc)(logLineProcParam, (void*)"R8 =%016llX  R9 =%016llX  R10=%016llX  R11=%016llX", context->R8, context->R9, context->R10, context->R11);
    ((void (*)(void*, void*, void*, void*, void*, void*))logLineProc)(logLineProcParam, (void*)"R12=%016llX  R13=%016llX  R14=%016llX  R15=%016llX", context->R12, context->R13, context->R14, context->R15);
    ((void (*)(void*, void*, void*, int, int))logLineProc)(logLineProcParam, (void*)"RIP=%016llX  CSR=%08X          FLG=%08X", context->Rip, context->MxCsr, context->EFlags);
    ((void(*)(void*, const char*, ...))logLineProc)(logLineProcParam, "CS =%04X      DS =%04X      ES =%04X      SS =%04X      FS =%04X      GS =%04X", context->SegCs, context->SegDs, context->SegEs, context->SegSs, context->SegFs, context->SegGs);
    ((void (*)(void*, void*))logLineProc)(logLineProcParam, g_00000001482773CF);
    if (logFloatRegisters && context->ContextFlags & 0x100008)
    {
        sLogContextSSERegisters(logLineProc, logLineProcParam, (_XSAVE_FORMAT*)(&context->n100));
    }
}
