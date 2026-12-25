// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1DAB0;
struct Object_140A1DAB0_1;
struct Object_140A1DAB0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_140A1DAB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int sub_0000000140A163A0(int);   // 0x0000000140A163A0
void* sub_0000000140A17020(void*);   // 0x0000000140A17020
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1DAB0
void sub_0000000140A1DAB0(Object_140A1DAB0_1** pArg1, void* pArg2)
{
    Object_140A1DAB0* pLocal1 = (Object_140A1DAB0*)sub_0000000140A17020(&(*pArg1)->n90);
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"boost");
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"behavior");
    int nLocal3 = sub_0000000140A163A0(2);
    int nLocal4 = sub_0000000140A163A0(0);
    pLocal1->n08 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal4, &nLocal3);
}
