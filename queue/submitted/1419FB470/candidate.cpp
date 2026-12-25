// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FB470;
struct Object_1419FB470
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140509600(void*, void*, void*, void*);   // 0x0000000140509600
void sub_00000001419FB110(unsigned long long, void*, void*);   // 0x00000001419FB110
void* sub_00000001419FB190(void*, void*, void*);   // 0x00000001419FB190

// 0x00000001419FB470
void* sub_00000001419FB470(long long* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = nArg2 - *pArg1;
    Object_1419FB470 tLocal2;
    sub_0000000140509600(pArg1, &tLocal2, (void*)nArg2, pArg3);
    sub_00000001419FB190(tLocal2.p00, (void*)tLocal2.n08, pArg4);
    sub_00000001419FB110(tLocal2.n08, tLocal2.p10, pArg4);
    return (void*)(*pArg1 + nLocal1);
}
