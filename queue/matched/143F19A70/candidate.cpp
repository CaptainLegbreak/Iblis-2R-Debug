// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F19A70;
struct Object_143F19A70_1;
struct Object_143F19A70_1
{
    void* _unk0x00[4];
};
struct Object_143F19A70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000143F19DC0(void*, void*);   // 0x0000000143F19DC0
void* sub_0000000143F1AFF0(void*);   // 0x0000000143F1AFF0
void* sub_0000000143F1B000(void*);   // 0x0000000143F1B000
void* sub_0000000143F1B5B0(void*, void*);   // 0x0000000143F1B5B0

// 0x0000000143F19A70
void* sub_0000000143F19A70(Object_143F19A70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000140699710(sub_0000000143F1AFF0(pArg2));
    void* pLocal1 = &pArg1->n08;
    Object_143F19A70_1 tLocal2;
    Object_143F19A70_1* pLocal3 = &tLocal2;
    sub_0000000143F19DC0(pLocal1, sub_0000000143F1B5B0(pLocal3, sub_0000000143F1B000(pArg3)));
    return pArg1;
}
