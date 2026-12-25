// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144002DC0;
struct Object_144002DC0
{
    void* p00;                              // 0x00
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* bcToSeconds(void*);   // 0x000000014041FFC0
bool sub_0000000143C5CD50(void*);   // 0x0000000143C5CD50
void* sub_0000000143C5CE60();   // 0x0000000143C5CE60

// 0x0000000144002DC0
bool sub_0000000144002DC0()
{
    long long nLocal1 = 0;
    if (!sub_0000000143C5CD50(&nLocal1))
        return false;
    Object_144002DC0 tLocal2 = {};
    void* pLocal3 = sub_0000000143C5CE60();
    void* pLocal4 = sub_0000000140419150(pLocal3, tLocal2.p00);
    long long nLocal5 = (long long)bcToSeconds(pLocal4);
    return nLocal5 >= nLocal1;
}
