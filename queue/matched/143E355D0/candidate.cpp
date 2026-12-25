// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E355D0;
struct Object_143E355D0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_000000014038DFF0(void*);   // 0x000000014038DFF0
void* sub_0000000140398160(void*);   // 0x0000000140398160
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_0000000143BF1DC0(void*, void*);   // 0x0000000143BF1DC0
void* sub_0000000143E36030();   // 0x0000000143E36030

// 0x0000000143E355D0
void sub_0000000143E355D0(Object_143E355D0* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&pLocal2, sub_00000001404ED0E0(&pLocal3, &pLocal1, &pArg1->p28)));
    void* pLocal5 = sub_000000014038DFF0(sub_0000000143E36030());
    void* pLocal6 = sub_0000000140398160(pLocal5);
    sub_0000000143BF1DC0(pLocal6, pLocal4);
    pArg1->p28 = pLocal1;
}
