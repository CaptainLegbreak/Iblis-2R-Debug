// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D60450;
struct Object_143D64B40;
struct Object_143D60450
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143D61540(void*, void*);   // 0x0000000143D61540
void* sub_0000000143D61750(void*, void*);   // 0x0000000143D61750
void* sub_0000000143D61900(void*, void*);   // 0x0000000143D61900
void* sub_0000000143D61960(void*, void*);   // 0x0000000143D61960
void* sub_0000000143D61990(void*, void*);   // 0x0000000143D61990
void* sub_0000000143D619C0(void*, void*);   // 0x0000000143D619C0
void* sub_0000000143D64A90(void*);   // 0x0000000143D64A90
void* sub_0000000143D64B40(Object_143D64B40*);   // 0x0000000143D64B40
void* sub_0000000143D64BC0(void*);   // 0x0000000143D64BC0
void* sub_0000000143D64C20(void*);   // 0x0000000143D64C20
void* sub_0000000143D64C50(void*);   // 0x0000000143D64C50
void* sub_0000000143D64E10(void*);   // 0x0000000143D64E10
void sub_0000000143D65230(void(*)(void*,void*,void*,void*,void*,void*), void*, void*, void*, void*, void*, void*);   // 0x0000000143D65230

// 0x0000000143D60450
void sub_0000000143D60450(Object_143D60450* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143D619C0(sub_0000000143D64C50(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000143D61990(sub_0000000143D64C20(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000143D61960(sub_0000000143D64BC0(&pArg1->n08), pArg3);
    void* pLocal4 = sub_0000000143D61900(sub_0000000143D64B40((Object_143D64B40*)(&pArg1->n08)), pArg3);
    void* pLocal5 = sub_0000000143D61750(sub_0000000143D64A90(&pArg1->n08), pArg3);
    void* pLocal6 = sub_0000000143D61540(sub_0000000143D64E10(&pArg1->n08), pArg3);
    void* pLocal7 = pArg1->p00;
    sub_0000000143D65230((void(*)(void*,void*,void*,void*,void*,void*))pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
