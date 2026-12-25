// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143745E30;
struct Object_143745E30_1;
struct Object_143745E30_2;
struct Object_143745E30_2
{
    void* _unk0x00[2];
};
struct Object_143745E30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_143745E30
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};

void* sub_0000000143745DF0(void*, void*);   // 0x0000000143745DF0
void* sub_0000000143745EB0(void*, void*);   // 0x0000000143745EB0
void* sub_0000000143745FE0(void*);   // 0x0000000143745FE0
void* sub_0000000143745FF0(void*);   // 0x0000000143745FF0

// 0x0000000143745E30
void* sub_0000000143745E30(Object_143745E30* pArg1, Object_143745E30_1* pArg2)
{
    *pArg1->p08 = *(int*)sub_0000000143745FE0(&pArg2->n00);
    Object_143745E30_2 tLocal1;
    sub_0000000143745EB0(pArg1, sub_0000000143745DF0(&tLocal1, sub_0000000143745FF0(&pArg2->n04)));
    return pArg1;
}
