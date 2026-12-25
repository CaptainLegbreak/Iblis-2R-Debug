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
void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
bool sub_0000000143703F80(void*);   // 0x0000000143703F80
void* sub_00000001437054F0(void*, int);   // 0x00000001437054F0

// 0x0000000143703FE0
bool sub_0000000143703FE0(long long nArg1)
{
    if (sub_0000000143703F80((void*)nArg1))
        return false;
    Object_143703FE0* pLocal1 = (Object_143703FE0*)sub_00000001437054F0((void*)nArg1, 46);
    void* pLocal2 = pLocal1 ? (void*)((long long)(&pLocal1->n01) - nArg1) : (void*)260;
    Object_143703FE0_1 tLocal3;
    common_fsopen(&tLocal3, (void*)nArg1, pLocal2 < (void*)260 ? pLocal2 : (void*)260);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < 22; ++nLocal4)
    {
        if (!SStrCmpI(g_0000000149AE7080[nLocal4], &tLocal3))
            return false;
    }
    return true;
}
