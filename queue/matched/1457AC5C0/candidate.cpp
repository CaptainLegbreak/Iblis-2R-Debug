// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AC5C0;
struct Object_1457AC5C0_1;
struct Object_1457AC5C0_2;
struct Object_1457AC5C0_2
{
    void* _unk0x00[2];
};
struct Object_1457AC5C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1457AC5C0
{
    void* _unk0x00[2];
};

void* sub_00000001457ACE50(void*, void*, void*, void*);   // 0x00000001457ACE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457AE840(void*);   // 0x00000001457AE840
void* sub_00000001457AE850(void*);   // 0x00000001457AE850

// 0x00000001457AC5C0
void* sub_00000001457AC5C0(Object_1457AC5C0_1* pArg1, Object_1457AC5C0* pArg2)
{
    Object_1457AC5C0 tLocal1;
    tLocal1 = *pArg2;
    Object_1457AC5C0 tLocal2;
    tLocal2 = tLocal1;
    void* pLocal3 = sub_00000001457AE850(&pArg1->n00);
    void* pLocal4 = sub_00000001457AE840(&pArg1->n00);
    Object_1457AC5C0 tLocal5;
    tLocal5 = tLocal2;
    Object_1457AC5C0_2 tLocal6;
    return sub_00000001457ACE50(&tLocal6, pLocal4, pLocal3, &tLocal5);
}
