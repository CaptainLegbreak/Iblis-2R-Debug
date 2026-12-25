// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0FCD0;
struct Object_141A0FCD0_1;
struct Object_141A0FCD0_2;
struct Object_141A119B0_Arg3;
struct Object_141A119B0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_141A0FCD0_2
{
    void* _unk0x00[3];
};
struct Object_141A0FCD0_1
{
    void* _unk0x00[3];
};
struct Object_141A0FCD0
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A408[];   // 0x000000014AF7A408
bool sub_0000000141A10AC0(void*, void*);   // 0x0000000141A10AC0
void* sub_0000000141A11940(void*, void*);   // 0x0000000141A11940
void* sub_0000000141A119B0(void*, void*, Object_141A119B0_Arg3);   // 0x0000000141A119B0
void* sub_0000000141A11BC0(void*, void*, void*);   // 0x0000000141A11BC0

// 0x0000000141A0FCD0
int sub_0000000141A0FCD0(void* pArg1)
{
    int nLocal1 = 2;
    Object_141A0FCD0 tLocal2;
    sub_0000000141A11BC0(g_000000014AF7A408, &tLocal2, &pArg1);
    Object_141A0FCD0* pLocal3 = &tLocal2;
    Object_141A0FCD0_1 tLocal4;
    if (sub_0000000141A10AC0(pLocal3, sub_0000000141A11940(g_000000014AF7A408, &tLocal4)))
    {
        Object_141A0FCD0 tLocal5;
        tLocal5 = *pLocal3;
        Object_141A0FCD0_2 tLocal6;
        sub_0000000141A119B0(g_000000014AF7A408, &tLocal6, *(Object_141A119B0_Arg3*)(&tLocal5));
        nLocal1 = 0;
    }
    return nLocal1;
}
