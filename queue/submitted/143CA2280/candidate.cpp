// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA2280;
struct Object_143CA2280
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143CAFBD0(void*);   // 0x0000000143CAFBD0

// 0x0000000143CA2280
int sub_0000000143CA2280(Object_143CA2280* pArg1)
{
    return sub_0000000143C89300(sub_0000000143C84C70(sub_0000000143CAFBD0(&pArg1->n38)));
}
