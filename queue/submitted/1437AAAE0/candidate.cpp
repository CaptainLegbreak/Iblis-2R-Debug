// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AAAE0;
struct Object_1437AAAE0
{
    void* _unk0x00[2];
};

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_00000001437AB330(void*, void*, void*, void*);   // 0x00000001437AB330
void* sub_00000001437AB380(void*, void*, void*, void*);   // 0x00000001437AB380
void* sub_00000001437AB3D0(void*, void*, void*, void*);   // 0x00000001437AB3D0
void* sub_00000001437AB420(void*, void*, void*, void*);   // 0x00000001437AB420
void* sub_00000001437ABA30(void*, void*);   // 0x00000001437ABA30
void* sub_00000001437ABA60(void*, void*);   // 0x00000001437ABA60
void* sub_00000001437ABA90(void*, void*);   // 0x00000001437ABA90
void* sub_00000001437ABAC0(void*, void*);   // 0x00000001437ABAC0

// 0x00000001437AAAE0
void* sub_00000001437AAAE0(void* pArg1, void* pArg2, long long nArg3)
{
    long long nLocal1 = nArg3;
    long long nLocal2 = nLocal1 < 0 ? 0 - nLocal1 : nLocal1;
    if (nLocal2 == 0)
        return sub_000000014054BAC0(pArg1, pArg2, (void*)"0s");
    if ((unsigned long long)nLocal2 < 1000)
    {
        void* pLocal3;
        return sub_00000001437AB330(&pArg1, pArg2, sub_00000001437ABA30(&pLocal3, (void*)nArg3), (void*)"ns");
    }
    if ((unsigned long long)nLocal2 < 0xF4240)
    {
        void* pLocal4;
        return sub_00000001437AB3D0(&pArg1, pArg2, sub_00000001437ABA90(&pLocal4, (void*)nArg3), (void*)"us");
    }
    if ((unsigned long long)nLocal2 < 0x3B9ACA00)
    {
        void* pLocal5;
        return sub_00000001437AB420(&pArg1, pArg2, sub_00000001437ABAC0(&pLocal5, (void*)nArg3), (void*)"ms");
    }
    Object_1437AAAE0 tLocal6;
    return sub_00000001437AB380(&pArg1, pArg2, sub_00000001437ABA60(&tLocal6, (void*)nArg3), (void*)"s");
}
