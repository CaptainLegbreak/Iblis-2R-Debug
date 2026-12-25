// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B6200;
struct Object_1404B6200_1;
struct Object_1404B6200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    int n48;                            // 0x48
};
struct Object_1404B6200_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

void sub_0000000143C00790(void*, void*);   // 0x0000000143C00790

// 0x00000001404B6200
void* sub_00000001404B6200(Object_1404B6200_1* pArg1, Object_1404B6200* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143C00790(pLocal1, &pArg2->n00);
    pArg1->n48 = pArg2->n48;
    return pArg1;
}
