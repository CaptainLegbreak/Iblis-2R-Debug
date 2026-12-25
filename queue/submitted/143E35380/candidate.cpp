// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35380;
struct Object_143E35380_1;
struct Object_143E35380_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143E35380
{
    void* _unk0x00[2];
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_000000014038DFE0(void*);   // 0x000000014038DFE0
void* sub_00000001403980D0(void*);   // 0x00000001403980D0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BE6FE0(void*, void*);   // 0x0000000143BE6FE0
void* sub_0000000143E35FA0();   // 0x0000000143E35FA0

// 0x0000000143E35380
void sub_0000000143E35380(Object_143E35380_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    Object_143E35380 tLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&tLocal2, sub_00000001404ED0E0(&pLocal3, &pLocal1, &pArg1->p20)));
    void* pLocal5 = sub_00000001403980D0(sub_000000014038DFE0(sub_0000000143E35FA0()));
    sub_0000000143BE6FE0(pLocal5, pLocal4);
    pArg1->p20 = pLocal1;
}
