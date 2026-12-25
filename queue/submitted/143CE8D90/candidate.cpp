// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8D90;
struct Object_143CE8D90_1;
struct Object_143CE8D90_2;
struct Object_143CE8D90_3;
struct Object_143DE97D0;
struct Object_143CE8D90_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_143CE8D90_2
{
    void* _unk0x00[3];
};
struct Object_143CE8D90_1
{
    void* _unk0x00[3];
};
struct Object_143CE8D90
{
    char _unk0x00[0xEF70];
    unsigned char nEF70;                    // 0xEF70
    char _unk0xEF71[0xD7];
    unsigned char nF048;                    // 0xF048
};

bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143CA7060(void*, void*);   // 0x0000000143CA7060
bool sub_0000000143CF7530(void*, void*);   // 0x0000000143CF7530
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143CF79D0(void*);   // 0x0000000143CF79D0
void* sub_0000000143CF7AA0(void*);   // 0x0000000143CF7AA0
void sub_0000000143CFE6D0(void*, void*);   // 0x0000000143CFE6D0
void* sub_0000000143CFFF30(void*, void*);   // 0x0000000143CFFF30
void* sub_0000000143D02360(void*, void*);   // 0x0000000143D02360
bool sub_0000000143DE97D0(Object_143DE97D0*);   // 0x0000000143DE97D0

// 0x0000000143CE8D90
void sub_0000000143CE8D90(void* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = &((Object_143CE8D90*)pArg1)->nF048;
    Object_143CE8D90_1 tLocal3;
    sub_0000000143CFFF30(pLocal2, &tLocal3);
    Object_143CE8D90_2 tLocal4;
    sub_0000000143D02360(pLocal2, &tLocal4);
    for (; sub_0000000143CF7530(&tLocal3, &tLocal4); sub_0000000143CF7AA0(&tLocal3))
    {
        Object_143CE8D90_3* pLocal5 = (Object_143CE8D90_3*)sub_0000000143CF79D0(&tLocal3);
        if (sub_000000014037A8E0(pLocal1, pLocal5->p20) && sub_0000000143DE97D0((Object_143DE97D0*)sub_0000000143CF7950(&pLocal5->n08)))
        {
            void* pLocal6 = &((Object_143CE8D90*)pArg1)->nEF70;
            sub_0000000143CFE6D0(pLocal6, &pLocal5->n08);
            sub_0000000143CA7060(&pLocal5->p20, pLocal5->p18);
        }
    }
}
