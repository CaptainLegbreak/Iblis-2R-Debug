// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F29D0;
struct Object_1419F29D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001419ED330(void*, void*, void*);   // 0x00000001419ED330
void* sub_00000001419ED7D0(void*, void*, void*);   // 0x00000001419ED7D0
void* sub_00000001419EE5C0(void*, void*);   // 0x00000001419EE5C0

// 0x00000001419F29D0
void* sub_00000001419F29D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1419F29D0 tLocal1;
    sub_00000001419ED7D0(pArg1, &tLocal1, pArg3);
    void* pLocal2;
    void* pLocal3 = sub_00000001419EE5C0(&pLocal2, tLocal1.p08);
    void* pLocal4;
    void* pLocal5 = sub_00000001419EE5C0(&pLocal4, tLocal1.p00);
    sub_00000001419ED330(pArg2, pLocal5, pLocal3);
    return pArg2;
}
