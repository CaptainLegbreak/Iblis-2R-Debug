// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148277365[];   // 0x0000000148277365
extern char g_0000000148277366[];   // 0x0000000148277366
extern char g_0000000148277367[];   // 0x0000000148277367
extern char g_0000000148277381[];   // 0x0000000148277381
extern char g_0000000148277382[];   // 0x0000000148277382
extern char g_0000000148277383[];   // 0x0000000148277383
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
void sub_00000001437E8540(void*, void*, void*, int, int, int, int);   // 0x00000001437E8540
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E8F30
void sub_00000001437E8F30(int logOptions, void* logLineProc, void* logLineProcParam, void* instructionPointer, void* stackPointer)
{
    sub_00000001437E84A0(logLineProc, logLineProcParam, (void*)"Memory Dump");
    if (logOptions & 0x100000)
    {
        void* pLocal1 = logLineProc;
        ((void (*)(void*, void*, int, void*, void*, int))pLocal1)(logLineProcParam, (void*)"Code: %d bytes starting at (%s = %016llX - %X)", 32, (void*)"RIP", instructionPointer, 16);
        void* pLocal2 = logLineProc;
        ((void (*)(void*, void*))pLocal2)(logLineProcParam, g_0000000148277365);
        sub_00000001437E8540(logLineProc, logLineProcParam, (char*)instructionPointer - 16, 16, 0, 0, 0);
        sub_00000001437E8540(logLineProc, logLineProcParam, instructionPointer, 16, 0, 1, 0);
        void* pLocal3 = logLineProc;
        ((void (*)(void*, void*))pLocal3)(logLineProcParam, g_0000000148277366);
        void* pLocal4 = logLineProc;
        ((void (*)(void*, void*))pLocal4)(logLineProcParam, g_0000000148277367);
    }
    if (logOptions & 0x200000)
    {
        void* pLocal5 = logLineProc;
        ((void (*)(void*, void*, int, void*, void*, int))pLocal5)(logLineProcParam, (void*)"Stack: %d bytes starting at (%s = %016llX - %X)", 0x400, (void*)"RSP", stackPointer, 32);
        void* pLocal6 = logLineProc;
        ((void (*)(void*, void*))pLocal6)(logLineProcParam, g_0000000148277381);
        sub_00000001437E8540(logLineProc, logLineProcParam, (char*)stackPointer - 32, 32, 1, 0, 1);
        sub_00000001437E8540(logLineProc, logLineProcParam, stackPointer, 0x400, 1, 1, 1);
        void* pLocal7 = logLineProc;
        ((void (*)(void*, void*))pLocal7)(logLineProcParam, g_0000000148277382);
        void* pLocal8 = logLineProc;
        ((void (*)(void*, void*))pLocal8)(logLineProcParam, g_0000000148277383);
    }
}
