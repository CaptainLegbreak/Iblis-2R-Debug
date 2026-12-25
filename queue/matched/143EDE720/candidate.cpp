// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDE720;
struct Object_143EDE720_1;
struct Object_143EDE720_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDE720
{
    void* _unk0x00[2];
};

void* sub_0000000143EE1D70(void*, void*, void*);   // 0x0000000143EE1D70
void* sub_0000000143EE1F90(void*, void*);   // 0x0000000143EE1F90
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00
void* sub_0000000143EE5B90(void*);   // 0x0000000143EE5B90

// 0x0000000143EDE720
void* sub_0000000143EDE720(Object_143EDE720_1* pArg1, void* pArg2)
{
    Object_143EDE720 tLocal1;
    void* pLocal2 = *(void**)sub_0000000143EE1F90(&tLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000143EE5A00(&pArg1->n180);
    void* pLocal5 = sub_0000000143EE5800(&pArg1->n180);
    void* pLocal6 = sub_0000000143EE1D70(pLocal5, pLocal4, pLocal3);
    return pLocal6 == sub_0000000143EE5A00(&pArg1->n180) ? nullptr : sub_0000000143EE5B90(pLocal6);
}
