// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;

extern char g_000000014B0870B0[];   // 0x000000014B0870B0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437D76A0
int sub_00000001437D76A0(void* buf, int size)
{
    void* lock;
    Lock_143E5C680(&lock, sub_00000001437E1C10());
    int isSet = 0;
    if (g_000000014B0870B0[0])
    {
        SStrCopySafe(buf, g_000000014B0870B0, (void*)(long long)size);
        isSet = 1;
    }
    else
    {
        sub_0000000143703790(buf, (void*)(long long)size);
        SStrCatSafe(buf, (void*)"Errors\\", (void*)(long long)size);
    }
    int nLocal3 = isSet;
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
    return nLocal3;
}
