// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern char g_000000014818E0A5[];   // 0x000000014818E0A5
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
int sub_0000000143284FB0(int);   // 0x0000000143284FB0
int sub_0000000143284FE0(int, int);   // 0x0000000143284FE0
void* sub_00000001433C7A40(void*);   // 0x00000001433C7A40
void* sub_00000001433C7B40(unsigned char);   // 0x00000001433C7B40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432806D0
void sub_00000001432806D0(void* dst, void* dstLen, unsigned char level, void* function, void* r, int flags, void* message)
{
    char resultStr[32];
    if (Byte(level) != Byte(0) || *(int*)((char*)&r + 4) != 0)
        sub_00000001403440A0(resultStr, (void*)" %s (0x%08x)", sub_00000001433C7A40(r), *(int*)((char*)&r + 4));
    else
        resultStr[0] = 0;
    char functionStr[128];
    if (function)
        sub_0000000140BC0310(functionStr, (void*)"%s: ", function);
    else
        functionStr[0] = 0;
    void* newlineStr = sub_0000000143284FB0(sub_0000000143284FE0(flags, 1)) ? (void*)"\n" : g_000000014818E0A5;
    bcSPrintf(dst, dstLen, (void*)"prism: %s%s: %s%s%s", sub_00000001433C7B40(level), resultStr, functionStr, message, newlineStr);
}
