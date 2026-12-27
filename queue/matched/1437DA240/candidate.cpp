// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
void sub_00000001437D78E0(int, void*, int, int, void*, unsigned char, int, void*);   // 0x00000001437D78E0
// iblis: differs the function keeps 4 parameters
namespace StormExceptionContext {
void SetAssertInfo(void*, void*, void*, int);   // 0x00000001437D8E20
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001437DC470(void*);   // 0x00000001437DC470

// 0x00000001437DA240
void SErrDisplayErrorV(int errorcode, void* filename, int linenumber, void* format, void* arglist, unsigned char recoverable, int exitcode, void* stormException)
{
    char buffer[2048];
    sub_0000000142A0F870(buffer, (void*)0x7FF, format, arglist);
    buffer[0x7FF] = 0;
    StormExceptionContext::SetAssertInfo(stormException, buffer, filename, linenumber);
    sub_00000001437D78E0(errorcode, filename, linenumber, 2, buffer, recoverable, exitcode, sub_00000001437DC470(stormException));
}
