// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143728DC0;
struct Object_143728DC0_1;
struct Object_143728DC0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                      // 0x28
};
struct Object_143728DC0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

int sub_0000000140903B90(long long);   // 0x0000000140903B90
int sub_00000001437273D0(int*, int*);   // 0x00000001437273D0
void* sub_0000000143727420(void*, void*);   // 0x0000000143727420
int sub_0000000143727850(void*, int);   // 0x0000000143727850
void* sub_00000001437281F0(void*);   // 0x00000001437281F0
int sub_0000000143728330(void*);   // 0x0000000143728330
void* sub_0000000143728F10(void*, void*);   // 0x0000000143728F10

// 0x0000000143728DC0
void* sub_0000000143728DC0(Object_143728DC0* pArg1, int nArg2, void* pArg3)
{
    if (!sub_0000000143728330(pArg1))
        return nullptr;
    void* pLocal1 = &pArg1->n28;
    void* pLocal2 = sub_0000000143727420(pLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143727850(pArg1, nArg2));
    Object_143728DC0_1* pLocal3 = (Object_143728DC0_1*)sub_00000001437281F0(pLocal2);
    for (Object_143728DC0_1* pLocal4 = nullptr; (sub_0000000140903B90((long long)pLocal3) ? 0 : (pLocal4 = (Object_143728DC0_1*)sub_0000000143728F10(pLocal2, pLocal3), 1)) != 0; pLocal3 = pLocal4)
    {
        void* pLocal5;
        if (pLocal3->n00 == nArg2 && (pLocal5 = &pLocal3->n28, sub_00000001437273D0((int*)pLocal5, (int*)pArg3)))
            return pLocal3;
    }
    return nullptr;
}
