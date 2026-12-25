// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E15D20;
struct Object_143E15D20_1;
struct Object_143E19B70;
struct Object_143E15D20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};
struct Object_143E15D20
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void sub_0000000143C66D20(void*);   // 0x0000000143C66D20
void* sub_0000000143E19B70(Object_143E19B70*, void*, void*);   // 0x0000000143E19B70
void* sub_0000000143E1E100(void*);   // 0x0000000143E1E100
void* sub_0000000143E1E4C0(void*);   // 0x0000000143E1E4C0

// 0x0000000143E15D20
void sub_0000000143E15D20(Object_143E15D20* pArg1, void* pArg2, Object_143E19B70* pArg3)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5 = sub_0000000140828B00(sub_0000000140E95480(&pLocal3, sub_00000001408A7A40(pLocal2, &pLocal4)));
    sub_0000000143C66D20(pArg3);
    void* pLocal6 = &pArg1->nD0;
    Object_143E15D20_1* pLocal7 = (Object_143E15D20_1*)sub_0000000143E1E100(pLocal6);
    for (Object_143E15D20_1* pLocal8 = (Object_143E15D20_1*)sub_0000000143E1E4C0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_143E15D20_1* pLocal9 = pLocal7;
        Object_143E15D20_1* pLocal10 = pLocal9;
        if (!sub_000000014033E540(pLocal10, pArg2, nullptr) && pLocal9->p28 > pLocal5)
            sub_0000000143E19B70(pArg3, &pLocal9->n00, &pLocal9->p28);
    }
}
