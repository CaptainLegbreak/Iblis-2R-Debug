// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall send(void*, void*, int, int);


// 0x0000000144B3A050
void tact_LZ4_uncompress_unknownOutputSize(void* pArg1, void* dest, int isize, int maxOutputSize)
{
    send(pArg1, dest, isize, maxOutputSize);
}
