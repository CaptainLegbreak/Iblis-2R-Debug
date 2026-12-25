// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D68530;
struct Object_143D68530
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_0000000143D58990(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143D58990
void* sub_0000000143D64300(void*);   // 0x0000000143D64300
void* sub_0000000143D64310(void*);   // 0x0000000143D64310
void* sub_0000000143D64410(void*);   // 0x0000000143D64410
void* sub_0000000143D64470(void*);   // 0x0000000143D64470

// 0x0000000143D68530
void* sub_0000000143D68530(Object_143D68530* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p00 = *(void**)sub_0000000143D64410(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000143D64310(pArg8);
    void* pLocal3 = sub_0000000143D64300(pArg7);
    void* pLocal4 = sub_0000000140FE3460(pArg6);
    void* pLocal5 = sub_000000014060AE50(pArg5);
    void* pLocal6 = sub_000000014052E040(pArg4);
    void* pLocal7 = sub_0000000143D64470(pArg3);
    sub_0000000143D58990(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
