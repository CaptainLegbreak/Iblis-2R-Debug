// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143848990;
struct Object_143848990
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_0000000143844030(void*, unsigned char);   // 0x0000000143844030
void* sub_0000000143844360(void*, void*);   // 0x0000000143844360
void* sub_000000014384CE60(void*);   // 0x000000014384CE60

// 0x0000000143848990
void* sub_0000000143848990(Object_143848990* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143844030(&pArg1->n00, nLocal1);
    unsigned char nLocal2;
    sub_0000000140883C50(&pArg1->n00, sub_0000000143844360(&nLocal2, sub_000000014384CE60(pArg1)));
    return pArg1;
}
