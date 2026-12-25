// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DC300;
struct Object_1403DC300
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403C6FB0(void*);   // 0x00000001403C6FB0
void* sub_00000001403CDC90(void*, void*);   // 0x00000001403CDC90
void* sub_00000001403CE030(void*, void*);   // 0x00000001403CE030

// 0x00000001403DC300
void* sub_00000001403DC300(Object_1403DC300* pArg1)
{
    Object_1403DC300* pLocal1 = pArg1;
    *(unsigned char*)sub_00000001403CE030(pLocal1, (void*)1) = 0;
    Object_1403DC300* pLocal2 = pArg1;
    sub_00000001403CDC90(pLocal2, (void*)1);
    return sub_00000001403C6FB0(&pArg1->n00);
}
