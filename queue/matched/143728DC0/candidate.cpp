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
void* sub_0000000143728DC0(Object_143728DC0* pArg1, int hashval, void* key)
{
    if (!sub_0000000143728330(pArg1))
        return nullptr;
    void* pLocal1 = &pArg1->n28;
    void* slotlist = sub_0000000143727420(pLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143727850(pArg1, hashval));
    Object_143728DC0_1* curr = (Object_143728DC0_1*)sub_00000001437281F0(slotlist);
    for (Object_143728DC0_1* currnext_node = nullptr; (sub_0000000140903B90((long long)curr) ? 0 : (currnext_node = (Object_143728DC0_1*)sub_0000000143728F10(slotlist, curr), 1)) != 0; curr = currnext_node)
    {
        void* pLocal5;
        if (curr->n00 == hashval && (pLocal5 = &curr->n28, sub_00000001437273D0((int*)pLocal5, (int*)key)))
            return curr;
    }
    return nullptr;
}
