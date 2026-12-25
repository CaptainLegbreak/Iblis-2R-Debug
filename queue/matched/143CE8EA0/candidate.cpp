// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8EA0;
struct Object_143CE8EA0_1;
struct Object_143CE8EA0_2;
struct Object_143CE8EA0_2
{
    void* _unk0x00[4];
};
struct Object_143CE8EA0_1
{
    void* _unk0x00[5];
};
struct Object_143CE8EA0
{
    char _unk0x00[0xF048];
    unsigned char nF048;                    // 0xF048
    char _unk0xF049[0x1F];
    unsigned char nF068;                    // 0xF068
};

void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143CAD720(void*);   // 0x0000000143CAD720
void* sub_0000000143CEEBA0(void*, void*, void*, void*);   // 0x0000000143CEEBA0
void* sub_0000000143CF54B0(void*, void*, void*, void*);   // 0x0000000143CF54B0

// 0x0000000143CE8EA0
void sub_0000000143CE8EA0(Object_143CE8EA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_000000014037A860(pLocal1, pArg2);
    void* pLocal3 = &pArg1->nF048;
    Object_143CE8EA0_1 tLocal4;
    Object_143CE8EA0_2 tLocal5;
    sub_0000000143CEEBA0(pLocal3, &tLocal4, &pArg1->nF068, sub_0000000143CF54B0(&tLocal5, pArg3, pArg2, pLocal2));
    sub_0000000143CAD720(&tLocal5);
}
