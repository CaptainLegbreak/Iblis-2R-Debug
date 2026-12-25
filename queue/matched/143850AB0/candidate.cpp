// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143850AB0;
struct Object_143850AB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143848460(void*, float);   // 0x0000000143848460
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014384A360(void*, void*);   // 0x000000014384A360
float sub_000000014384DA60();   // 0x000000014384DA60
float sub_000000014384DAA0();   // 0x000000014384DAA0

// 0x0000000143850AB0
void* sub_0000000143850AB0(Object_143850AB0* pArg1)
{
    void* pLocal1;
    sub_000000014384A360(&pArg1->n00, sub_0000000143848460(&pLocal1, sub_000000014384DA60()));
    void* pLocal2;
    return sub_000000014384A360(&pArg1->n08, sub_0000000143848460(&pLocal2, sub_000000014384DAA0()));
}
