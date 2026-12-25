// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1E470;
struct Object_140A1E470_1;
struct Object_140A1E470_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140A1E470
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int sub_0000000140A16390(int);   // 0x0000000140A16390
void* sub_0000000140A16A80(void*);   // 0x0000000140A16A80
bool sub_0000000140A1FEB0(void*, void*);   // 0x0000000140A1FEB0
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1E470
void sub_0000000140A1E470(Object_140A1E470_1** pArg1, void* pArg2)
{
    Object_140A1E470* pLocal1 = (Object_140A1E470*)sub_0000000140A16A80(&(*pArg1)->n28);
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"minion_type");
    int nLocal3 = sub_0000000140A16390(2);
    int nLocal4 = sub_0000000140A16390(0);
    pLocal1->n00 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal4, &nLocal3);
    pLocal1->n08 = sub_0000000140A1FF30(pArg2, (void*)"monster");
    pLocal1->b04 = sub_0000000140A1FEB0(pArg2, (void*)"always_include");
    pLocal1->n0C = sub_0000000140A1FF30(pArg2, (void*)"chance");
    pLocal1->n10 = sub_0000000140A1FF30(pArg2, (void*)"min");
    pLocal1->n14 = sub_0000000140A1FF30(pArg2, (void*)"max");
}
