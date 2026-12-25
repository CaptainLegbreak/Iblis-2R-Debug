// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8640;
struct Object_143CE8640
{
    char _unk0x00[0xEF60];
    void* pEF60;                            // 0xEF60
    void* pEF68;                            // 0xEF68
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143CEEA90(void*, void*);   // 0x0000000143CEEA90

// 0x0000000143CE8640
void* sub_0000000143CE8640(Object_143CE8640* pArg1)
{
    void* pLocal1 = sub_000000014037A860(pArg1->pEF60, pArg1->pEF68);
    void* pLocal2 = bcFromSeconds(nullptr);
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    void* pLocal4 = sub_000000014037A6E0(pLocal1, pLocal3);
    void* pLocal5 = *(void**)sub_0000000143CEEA90(&pLocal4, &pLocal2);
    void* pLocal6 = bcFromNanoseconds((void*)1);
    void* pLocal7 = bcFromSeconds((void*)1);
    void* pLocal8 = sub_000000014068DAB0(pLocal5, pLocal7);
    void* pLocal9 = sub_000000014068DA70(pLocal8, pLocal6);
    void* pLocal10 = bcToSeconds(pLocal9);
    return pLocal10;
}
