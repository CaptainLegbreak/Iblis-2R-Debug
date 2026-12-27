// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1437E83C0)(void*, void*, void*);

// 0x00000001437E83C0
void sub_00000001437E83C0(Fn_1437E83C0 logLineProc, void* logLineProcParam, char cArg3, int longLine)
{
    unsigned int lineLength = longLine != 0 ? 78 : 40;
    char line[80];
    memset(line, cArg3, lineLength);
    line[(unsigned long long)lineLength] = 0;
    logLineProc(logLineProcParam, (void*)"%s", line);
}
