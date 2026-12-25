// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143187350;
struct Object_143187350
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000143185340(void*, void*, void*, void*);   // 0x0000000143185340
void* sub_0000000143188B80(void*);   // 0x0000000143188B80
void* sub_0000000143188BC0(void*);   // 0x0000000143188BC0
void* sub_0000000143188C50(void*);   // 0x0000000143188C50

// 0x0000000143187350
void* sub_0000000143187350(Object_143187350* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nA0;
    void* pLocal2 = sub_0000000143188BC0(pArg2);
    void* pLocal3 = sub_0000000143188B80(pArg2);
    void* pLocal4 = sub_0000000143188C50(&pArg1->nA0);
    sub_0000000143185340(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
