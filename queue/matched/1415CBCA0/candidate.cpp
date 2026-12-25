// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CBCA0;
struct Object_1415CBCA0
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    float f170;                             // 0x170
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001415CBCA0
bool sub_00000001415CBCA0(Object_1415CBCA0* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    long long nLocal2 = (long long)sub_000000014037A6E0(pLocal1, pArg1->p168);
    long long nLocal3 = nLocal2 / 0xF4240;
    return (float)nLocal3 >= pArg1->f170 * 1e+03f;
}
