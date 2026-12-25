// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D9D30;
struct Object_14124B960;
struct Object_1411D9D30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001411DCC00(void*, void*);   // 0x00000001411DCC00
void* sub_00000001411DCE40(void*, void*);   // 0x00000001411DCE40
void* sub_00000001411DCFC0(void*, void*);   // 0x00000001411DCFC0
void* sub_00000001411DCFF0(void*, void*);   // 0x00000001411DCFF0
void* sub_000000014124B960(Object_14124B960*);   // 0x000000014124B960
void* sub_000000014124C2C0(void*);   // 0x000000014124C2C0
void* sub_000000014124C740(void*);   // 0x000000014124C740
void* sub_000000014124D430(void*);   // 0x000000014124D430
void sub_000000014125AD40(void*, void*, void*, void*, void*);   // 0x000000014125AD40

// 0x00000001411D9D30
void sub_00000001411D9D30(Object_1411D9D30* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001411DCFF0(sub_000000014124C740(&pArg1->n08), pArg3);
    void* pLocal2 = sub_00000001411DCFC0(sub_000000014124C2C0(&pArg1->n08), pArg3);
    void* pLocal3 = sub_00000001411DCE40(sub_000000014124B960((Object_14124B960*)(&pArg1->n08)), pArg3);
    void* pLocal4 = sub_00000001411DCC00(sub_000000014124D430(&pArg1->n08), pArg3);
    void* pLocal5 = pArg1->p00;
    sub_000000014125AD40(pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
