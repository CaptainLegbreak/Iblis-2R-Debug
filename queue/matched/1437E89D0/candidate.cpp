// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17



// 0x00000001437E89D0
void sub_00000001437E89D0(int logOptions, void* logLineProc, void* logLineProcParam, void* format, int error)
{
    if (logOptions & 0x80000000)
    {
        ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, format, error);
    }
}
