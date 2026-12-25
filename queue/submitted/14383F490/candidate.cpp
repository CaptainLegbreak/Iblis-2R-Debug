// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383F490;
struct Object_14383F490
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void* sub_000000014383CAA0(void*, void*, void*);   // 0x000000014383CAA0
void* sub_000000014383D1D0(void*, void*);   // 0x000000014383D1D0
void* sub_000000014383D640(void*, void*, void*);   // 0x000000014383D640
void* sub_000000014383E180(void*, void*, void*);   // 0x000000014383E180
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014383F490
void* sub_000000014383F490(void* pArg1, void* pArg2)
{
    Object_14383F490 tLocal1;
    sub_000000014383CAA0(pArg1, &tLocal1, pArg2);
    void* pLocal2;
    sub_000000014383D640(&pLocal2, tLocal1.p00, nullptr);
    void* pLocal3;
    sub_000000014383D640(&pLocal3, tLocal1.p08, nullptr);
    void* pLocal4 = sub_000000014383D1D0(pLocal2, pLocal3);
    sub_000000014383E180(pArg1, pLocal2, pLocal3);
    return pLocal4;
}
