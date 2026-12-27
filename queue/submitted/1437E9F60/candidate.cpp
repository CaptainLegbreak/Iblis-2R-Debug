// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct _tagSTACKFRAME64;
struct Object_1437E9F60_1;
struct Object_1437E9F60_2;
struct Object_1437E9F60_3;
struct _tagSTACKFRAME64
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    long long a58[1];
};
struct Object_1437E9F60_1
{
    void* _unk0x00[5];
};
struct Object_1437E9F60_2
{
    long long _unk0x00[32];
};
struct Object_1437E9F60_3
{
    int n00;                                // 0x00
    int _unk0x04;
};

void sLogVerboseMessage(int, void*, void*, void*, int);   // 0x00000001437E89D0
int sDbgHelpGetStackFrameInfo(void*, void*, void*, void*, void*, void*, void*, long long, void*);   // 0x00000001437E9C60
// iblis: differs the caller passes 8 bytes

// one object in the frame
struct Group_1437E9F60_6
{
    unsigned char aLocal6[272];
    Object_1437E9F60_2 tLocal4;
};

// 0x00000001437E9F60
void sLogDbgHelpStackFrame(int logOptions, void* logLineProc, void* logLineProcParam, _tagSTACKFRAME64* stackFrame)
{
    void* address = stackFrame->p00;
    Object_1437E9F60_3 symbolDisplacement;
    Object_1437E9F60_1 moduleName;
    int lineNumber;
    Group_1437E9F60_6 fileName;

    int err = sDbgHelpGetStackFrameInfo(address, &moduleName, (void*)32, &fileName.tLocal4, (void*)256, &symbolDisplacement, fileName.aLocal6, 260, &lineNumber);
    if (err & 1)
    {
        sLogVerboseMessage(logOptions, logLineProc, logLineProcParam, (void*)"**** SymGetModuleInfo() failed, error: %d", GetLastError());
    }
    if (err & 2)
    {
        sLogVerboseMessage(logOptions, logLineProc, logLineProcParam, (void*)"**** SymGetLineFromAddr() failed, error: %d", GetLastError());
    }
    if (err & 4)
    {
        sLogVerboseMessage(logOptions, logLineProc, logLineProcParam, (void*)"**** SymGetSymFromAddr() failed, error: %d", GetLastError());
    }
    if (logOptions & 0x40000)
    {
        void* pLocal8 = (char)fileName.aLocal6[0] ? (void*)"%016llX %-12s %s+%d (%016llX,%016llX,%016llX,%016llX) (%s,%d)" : (void*)"%016llX %-12s %s+%d (%016llX,%016llX,%016llX,%016llX)";
        ((void (*)(void*, void*, void*, void*, void*, int, void*, void*, void*, void*, void*, int))logLineProc)(logLineProcParam, pLocal8, address, &moduleName, &fileName.tLocal4, symbolDisplacement.n00, (void*)stackFrame->a58[0], (void*)stackFrame->a58[1], (void*)stackFrame->a58[2], (void*)stackFrame->a58[3], fileName.aLocal6, lineNumber);
        return;
    }
    void* pLocal9 = (char)fileName.aLocal6[0] ? (void*)"%016llX %-12s %s+%d (%s,%d)" : (void*)"%016llX %-12s %s+%d";
    ((void (*)(void*, void*, void*, void*, void*, int, void*, int))logLineProc)(logLineProcParam, pLocal9, address, &moduleName, &fileName.tLocal4, symbolDisplacement.n00, fileName.aLocal6, lineNumber);
}
