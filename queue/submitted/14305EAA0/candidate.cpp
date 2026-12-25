// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305EAA0;
struct Object_14305EAA0_1;
struct Object_14305FE30;
struct Object_143062020;
struct Object_143062020_1;
struct Object_14305EAA0_1
{
    void* _unk0x00[3];
};
struct Object_14305EAA0
{
    void* p00;                              // 0x00
    Object_143062020_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143061E30(void*, void*, void*);   // 0x0000000143061E30
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020

// 0x000000014305EAA0
void sub_000000014305EAA0(Object_14305EAA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_14305EAA0_1 tLocal2;
    Object_14305EAA0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000142B6DD10(pLocal3, pArg3);
    Object_14305FE30* pLocal5 = (Object_14305FE30*)sub_0000000143061E30(pLocal1, pArg2, pLocal4);
    void* pLocal6 = pArg1->p10;
    Object_143062020* pLocal7 = (Object_143062020*)sub_000000014305FE30(pLocal5, pLocal6);
    Object_143062020_1* pLocal8 = pArg1->p08;
    sub_0000000143062020(pLocal7, pLocal8);
    sub_0000000142B6E9B0(pArg3);
}
