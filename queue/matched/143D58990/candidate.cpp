// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D58990;
struct Object_143D58990
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_0000000143D64300(void*);   // 0x0000000143D64300
void* sub_0000000143D64310(void*);   // 0x0000000143D64310
void* sub_0000000143D64470(void*);   // 0x0000000143D64470
void* sub_0000000143D6A460(void*, void*, void*, void*, void*, void*);   // 0x0000000143D6A460

// 0x0000000143D58990
void* sub_0000000143D58990(Object_143D58990* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000143D64310(pArg7);
    void* pLocal2 = sub_0000000143D64300(pArg6);
    void* pLocal3 = sub_0000000140FE3460(pArg5);
    void* pLocal4 = sub_000000014060AE50(pArg4);
    void* pLocal5 = sub_000000014052E040(pArg3);
    sub_0000000143D6A460(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p08 = *(void**)sub_0000000143D64470(pArg2);
    return pArg1;
}
