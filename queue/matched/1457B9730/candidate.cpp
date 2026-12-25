// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B9730;
struct Object_1457B9730_1;
struct Object_1457B9730_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1457B9730
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001457B97A0(void*, void*);   // 0x00000001457B97A0
void* sub_00000001457BB940(void*);   // 0x00000001457BB940
void* sub_00000001457BB990(void*);   // 0x00000001457BB990
void* sub_00000001457BE700(void*, void*);   // 0x00000001457BE700

// 0x00000001457B9730
void* sub_00000001457B9730(Object_1457B9730_1* pArg1, Object_1457B9730* pArg2)
{
    void* pLocal1 = sub_00000001457BB940(&pArg2->n10);
    sub_00000001457BE700(pArg1->p08, pLocal1);
    sub_00000001457B97A0(pArg1, sub_00000001457BB990(pArg2));
    return pArg1;
}
