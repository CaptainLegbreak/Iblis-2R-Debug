// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _tagSTACKFRAME64;
struct Object_1437EDE70_1;
struct _tagSTACKFRAME64
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    char _unk0x40[0xC8];
};
struct Object_1437EDE70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern int g_0000000148277310;   // 0x0000000148277310
extern int g_0000000148277318;   // 0x0000000148277318
extern int g_0000000148277320;   // 0x0000000148277320
void sLogDbgHelpThreadStackFrame(void*, int, void*, void*, void*, void**, int);   // 0x00000001437EA770

// 0x00000001437EDE70
void sub_00000001437EDE70(Object_1437EDE70_1* pArg1, void* thread, void* threadContext, int framesToSkip)
{
    _tagSTACKFRAME64 stackFrame = {};
    stackFrame.p00 = (void*)(*(long long*)((char*)threadContext + (long long)g_0000000148277310));
    stackFrame.n0C = 3;
    stackFrame.p20 = (void*)(*(long long*)((char*)threadContext + (long long)g_0000000148277320));
    stackFrame.n2C = 3;
    stackFrame.p30 = (void*)(*(long long*)((char*)threadContext + (long long)g_0000000148277318));
    stackFrame.n3C = 3;
    sLogDbgHelpThreadStackFrame(thread, pArg1->n00, pArg1->p08, pArg1->p10, threadContext, (void**)(&stackFrame), framesToSkip);
}
