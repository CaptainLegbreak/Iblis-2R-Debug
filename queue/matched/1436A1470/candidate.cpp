// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A1470;
struct Object_1436A1470
{
    char* p00;                              // 0x00
    char* p08;                              // 0x08
};

extern char g_0000000148248230[];   // 0x0000000148248230
int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0

// 0x00000001436A1470
void* sub_00000001436A1470(void* pArg1, long long nArg2)
{
    for (Object_1436A1470** pLocal1 = (Object_1436A1470**)g_0000000148248230; *pLocal1; ++pLocal1)
    {
        Object_1436A1470* pLocal2 = *pLocal1;
        if (sub_000000014369FBC0(pArg1, pLocal2->p00, (void*)nArg2) && !pLocal2->p00[nArg2] || pLocal2->p08 && sub_000000014369FBC0(pArg1, pLocal2->p08, (void*)nArg2) && !pLocal2->p08[nArg2])
            return pLocal2;
    }
    return nullptr;
}
