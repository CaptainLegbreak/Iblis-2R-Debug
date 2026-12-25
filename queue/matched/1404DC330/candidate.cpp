// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404DC330;
struct Object_1404DC330_1;
struct Object_1404DC330_1
{
    void* _unk0x00[2];
};
struct Object_1404DC330
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001404E0CB0(void*, void*);   // 0x00000001404E0CB0
void* sub_00000001404E1EB0(void*, void*);   // 0x00000001404E1EB0
void sub_00000001404E2AC0(void*);   // 0x00000001404E2AC0
bool sub_00000001404E3700(void*, void*);   // 0x00000001404E3700

// 0x00000001404DC330
bool sub_00000001404DC330(Object_1404DC330* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1404DC330_1 tLocal1;
    void* pLocal2;
    sub_00000001404E0CB0(&tLocal1, sub_00000001404E1EB0(&pLocal2, pArg1));
    bool bLocal3 = sub_00000001404E3700(pArg2, pArg1->p10);
    sub_00000001404E2AC0(&tLocal1);
    return bLocal3;
}
