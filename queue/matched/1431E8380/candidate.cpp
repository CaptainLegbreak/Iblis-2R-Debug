// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E8380;
struct Object_1431E8380_1;
struct Object_1431E8380_2;
struct Object_1431E8380_3;
struct Object_1431E8380_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1431E8380_2
{
    void* _unk0x00[3];
};
struct Object_1431E8380_1
{
    void* _unk0x00[2];
};
struct Object_1431E8380
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
int sub_00000001438522D0();   // 0x00000001438522D0
void* sub_0000000143852750(void*, void*, int, int, int, float, void*, float, int, int, int);   // 0x0000000143852750
void sub_00000001438528E0(void*);   // 0x00000001438528E0
void sub_0000000143852980(void*, void*, void*, void*);   // 0x0000000143852980
void sub_0000000143852C20(void*, int);   // 0x0000000143852C20

// 0x00000001431E8380
void sub_00000001431E8380(Object_1431E8380_3* pArg1, Object_1431E8380* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->p08;
    int nLocal2 = sub_00000001438522D0();
    Object_1431E8380_1 tLocal3;
    Object_1431E8380_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001431F0AB0(pLocal4, 0.0f, 0.0f);
    int nLocal6 = pArg2->n04;
    int nLocal7 = pArg2->n00;
    Object_1431E8380_2 tLocal8;
    sub_0000000143852750(&tLocal8, &pArg1->n08, nLocal7, nLocal6, 15, 1.0f, pLocal5, 1.0f, 0, 4, nLocal2);
    sub_0000000143852980(&tLocal8, pLocal1, (void*)1, (void*)(unsigned long long)(pArg2->n10 / pArg2->n14));
    sub_0000000143852C20(&tLocal8, pArg2->n04);
    sub_00000001438528E0(&tLocal8);
}
