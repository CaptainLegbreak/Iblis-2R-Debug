// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143703FE0;
struct Object_143703FE0_1;
struct Object_143703FE0_1
{
    char _unk0x00[0x110];
};
struct Object_143703FE0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern void* g_0000000149AE7080[];   // 0x0000000149AE7080
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
bool sub_0000000143703F80(void*);   // 0x0000000143703F80
void* sub_00000001437054F0(void*, int);   // 0x00000001437054F0

// 0x0000000143703FE0
bool sub_0000000143703FE0(long long filename)
{
    if (sub_0000000143703F80((void*)filename))
        return false;
    Object_143703FE0* ext = (Object_143703FE0*)sub_00000001437054F0((void*)filename, 46);
    void* chars = ext ? (void*)((long long)(&ext->n01) - filename) : (void*)260;
    Object_143703FE0_1 filenameNoExt;
    SStrCopySafe(&filenameNoExt, (void*)filename, chars < (void*)260 ? chars : (void*)260);
    for (long long i = 0; (unsigned long long)i < 22; ++i)
    {
        if (!SStrCmpI(g_0000000149AE7080[i], &filenameNoExt))
            return false;
    }
    return true;
}
