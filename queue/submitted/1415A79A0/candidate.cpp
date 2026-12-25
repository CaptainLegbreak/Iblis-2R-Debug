// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A79A0;
struct Object_1415A79A0_1;
struct Object_1415A79A0_2;
struct Object_1415A79A0_3;
struct Object_1415A79A0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1415A79A0_2
{
    void* _unk0x00[4];
};
struct Object_1415A79A0_1
{
    void* _unk0x00[3];
};
struct Object_1415A79A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_00000001415AB290(void*, void*);   // 0x00000001415AB290
void* sub_00000001415AB6C0(void*);   // 0x00000001415AB6C0
void* sub_00000001415AB720(void*);   // 0x00000001415AB720
void* sub_00000001415AD8B0(void*, void*);   // 0x00000001415AD8B0
void* sub_00000001415ADDE0(void*, void*);   // 0x00000001415ADDE0

// 0x00000001415A79A0
void* sub_00000001415A79A0(Object_1415A79A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    Object_1415A79A0_1 tLocal2;
    sub_00000001415AD8B0(pLocal1, &tLocal2);
    Object_1415A79A0_2 tLocal3;
    sub_00000001415ADDE0(pLocal1, &tLocal3);
    for (; sub_00000001415AB290(&tLocal2, &tLocal3); sub_00000001415AB720(&tLocal2))
    {
        Object_1415A79A0_3* pLocal4 = (Object_1415A79A0_3*)sub_00000001415AB6C0(&tLocal2);
        void* pLocal5 = &pLocal4->n28;
        if (sub_00000001403670A0(pLocal5, pArg2))
            return sub_0000000140362620(&pLocal4->n00);
    }
    return nullptr;
}
