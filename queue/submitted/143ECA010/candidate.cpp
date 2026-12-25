// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECA010;
struct Object_143ECA010
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001489B0DE0[];   // 0x00000001489B0DE0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143EC8150(void*, int, int, void*);   // 0x0000000143EC8150
void* sub_0000000143ECA250(void*);   // 0x0000000143ECA250
void* sub_0000000143ECA260(void*);   // 0x0000000143ECA260

// 0x0000000143ECA010
void* sub_0000000143ECA010(Object_143ECA010* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489B0DE0;
    void* pLocal1 = sub_0000000140335550((void*)240, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000143ECA260(pArg4);
    int nLocal3 = *(int*)sub_0000000143ECA250(pArg3);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg2);
    sub_0000000143EC8150(pLocal1, nLocal4, nLocal3, pLocal2);
    return pArg1;
}
