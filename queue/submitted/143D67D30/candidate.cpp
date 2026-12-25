// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D67D30;
struct Object_143D67D30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000143D642F0(void*);   // 0x0000000143D642F0
void* sub_0000000143D64330(void*);   // 0x0000000143D64330
void* sub_0000000143D643D0(void*);   // 0x0000000143D643D0
void* sub_0000000143D6A300(void*, void*, void*, void*, void*, void*);   // 0x0000000143D6A300

// 0x0000000143D67D30
void* sub_0000000143D67D30(Object_143D67D30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    pArg1->p00 = *(void**)sub_0000000143D643D0(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014060AE50(pArg7);
    void* pLocal3 = sub_000000014052E040(pArg6);
    void* pLocal4 = sub_0000000143D64330(pArg5);
    void* pLocal5 = sub_00000001403BE2C0(pArg4);
    void* pLocal6 = sub_0000000143D642F0(pArg3);
    sub_0000000143D6A300(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
