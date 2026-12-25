// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8AB90;
struct Object_143C8AB90
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416935D0(void*);   // 0x00000001416935D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C96D80(void*, void*, void*, void*);   // 0x0000000143C96D80
void* sub_0000000143CA03E0(void*);   // 0x0000000143CA03E0
void* sub_0000000143CA0570(void*);   // 0x0000000143CA0570
void* sub_0000000143D8B7F0(void*);   // 0x0000000143D8B7F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C8AB90
void* sub_0000000143C8AB90(Object_143C8AB90* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143D8B7F0(&pArg1->n00);
    void* pLocal2 = sub_0000000143CA0570(pLocal1);
    void* pLocal3 = sub_0000000143CA03E0(pLocal1);
    void* pLocal4 = sub_00000001416935D0(pArg2);
    return sub_0000000143C96D80(pArg2, pLocal4, pLocal3, pLocal2);
}
