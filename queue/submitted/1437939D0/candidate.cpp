// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437939D0;
struct Object_1437939D0_1;
struct Object_1437939D0_1
{
    Object_1437939D0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
};
struct Object_1437939D0
{
    char _unk0x00[0x310];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int bcCreateProcess(void*, void*, void*, void*, void*, void*, void*, unsigned char, void*);   // 0x0000000143792DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143794630(void*, void*);   // 0x0000000143794630
bool sub_0000000143794C70(unsigned char, unsigned char);   // 0x0000000143794C70

// 0x00000001437939D0
int sub_00000001437939D0(void* p, void* cmd, void* envp, void* in, void* out, void* err, unsigned char flags, void* workingDir)
{
    Object_1437939D0 path;
    int envResult = sub_0000000143794630(&path, (void*)"ComSpec");
    if (!sub_000000014033AD30(&envResult))
        return envResult;
    Object_1437939D0_1 argv;
    argv.p00 = &path;
    argv.p08 = (void*)"/c";
    argv.p10 = cmd;
    argv.p18 = nullptr;
    int nLocal4 = bcCreateProcess(p, &path, &argv, envp, in, out, err, sub_0000000143794C70(flags, 16), workingDir);
    return nLocal4;
}
