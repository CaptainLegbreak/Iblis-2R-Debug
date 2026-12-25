// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FCEE0;
struct Object_1419FCEE0_1;
struct Object_1419FD940;
struct Object_1419FCEE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419FCEE0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001419FD940(Object_1419FD940*, Object_1419FD940*, unsigned char);   // 0x00000001419FD940
void* sub_00000001419FE5F0(void*);   // 0x00000001419FE5F0
void* sub_00000001419FE670(void*);   // 0x00000001419FE670
void* sub_00000001419FE6A0(void*, void*, void*);   // 0x00000001419FE6A0

// 0x00000001419FCEE0
void* sub_00000001419FCEE0(Object_1419FCEE0_1* pArg1)
{
    Object_1419FCEE0 tLocal1 = {};
    Object_1419FCEE0_1* pLocal2 = pArg1;
    void* pLocal3 = sub_00000001419FE670(&pArg1->n00);
    unsigned char nLocal4 = tLocal1.n00;
    unsigned char nLocal5 = nLocal4;
    Object_1419FD940* pLocal6 = (Object_1419FD940*)sub_00000001419FE670(&pArg1->n00);
    Object_1419FD940* pLocal7 = (Object_1419FD940*)sub_00000001419FE5F0(&pArg1->n00);
    void* pLocal8 = sub_00000001419FD940(pLocal7, pLocal6, nLocal5);
    return sub_00000001419FE6A0(pLocal2, pLocal8, pLocal3);
}
