// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E15E40;
struct Object_143E15E40_1;
struct Object_143E15E40_2;
struct Object_143E15E40_3;
struct Object_143E15E40_4;
struct Object_143E15E40_5;
struct Object_143E15E40_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143E15E40_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143E15E40_3
{
    void* _unk0x00[3];
};
struct Object_143E15E40_2
{
    void* _unk0x00[3];
};
struct Object_143E15E40_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143E15E40
{
    void* _unk0x00[3];
};

void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_0000000143E1AC00(void*, void*);   // 0x0000000143E1AC00
void* sub_0000000143E1AC60(void*);   // 0x0000000143E1AC60
void sub_0000000143E1B010(void*);   // 0x0000000143E1B010
bool sub_0000000143E1B0E0(void*, void*);   // 0x0000000143E1B0E0
void* sub_0000000143E1B380(void*);   // 0x0000000143E1B380
void* sub_0000000143E1B420(void*);   // 0x0000000143E1B420
void* sub_0000000143E1DEE0(void*, void*);   // 0x0000000143E1DEE0
void* sub_0000000143E1E3C0(void*, void*);   // 0x0000000143E1E3C0
void sub_0000000143E1E680(void*, void*);   // 0x0000000143E1E680

// 0x0000000143E15E40
void* sub_0000000143E15E40(Object_143E15E40_1* pArg1, void* pArg2)
{
    Object_143E15E40 tLocal1;
    sub_0000000143E1AC60(&tLocal1);
    void* pLocal2 = &pArg1->nE8;
    Object_143E15E40_2 tLocal3;
    sub_0000000143E1DEE0(pLocal2, &tLocal3);
    Object_143E15E40_3 tLocal4;
    sub_0000000143E1E3C0(pLocal2, &tLocal4);
    for (; sub_0000000143E1B0E0(&tLocal3, &tLocal4); sub_0000000143E1B420(&tLocal3))
    {
        Object_143E15E40_4* pLocal5 = (Object_143E15E40_4*)sub_0000000143E1B380(&tLocal3);
        Object_143E15E40_5 tLocal6;
        tLocal6.n00 = pLocal5->n00;
        tLocal6.n04 = (int)sub_00000001403B8000(&pLocal5->n08);
        sub_0000000143E1E680(&tLocal1, &tLocal6);
    }
    sub_0000000143E1AC00(pArg2, &tLocal1);
    sub_0000000143E1B010(&tLocal1);
    return pArg2;
}
