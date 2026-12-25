// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14397AD60;
struct Object_14397AD60_1;
struct Object_14397AD60_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_14397AD60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void* sub_00000001438408D0(void*);   // 0x00000001438408D0
void* sub_0000000143841350(void*);   // 0x0000000143841350
void sub_00000001439A2BE0(void*, int, int, int, int, void*, void*, void*, void*);   // 0x00000001439A2BE0
void* sub_00000001439A3730(void*, int, int, int, void*, void*);   // 0x00000001439A3730

// 0x000000014397AD60
void* sub_000000014397AD60(void* pArg1, void* pArg2)
{
    Object_14397AD60* pLocal1 = (Object_14397AD60*)sub_00000001438408D0(pArg2);
    int nLocal2 = pLocal1->n00;
    int nLocal3 = pLocal1->n08;
    int nLocal4 = pLocal1->n04;
    int nLocal5 = pLocal1->n0C;
    Object_14397AD60_1 tLocal6;
    tLocal6 = *(Object_14397AD60_1*)sub_0000000143841350(pArg2);
    void* pLocal7;
    void* pLocal8;
    int nLocal9;
    int nLocal10;
    sub_00000001439A2BE0(&tLocal6, nLocal2, nLocal3, nLocal4, nLocal5, &pLocal8, &pLocal7, &nLocal9, &nLocal10);
    void* pLocal11 = operator new(48);
    void* pLocal12 = pLocal11 ? sub_00000001439A3730(pLocal11, tLocal6.n08, nLocal9, nLocal10, pLocal8, pLocal7) : nullptr;
    void* pLocal13 = pLocal8;
    sub_00000001437D56D0(pLocal13);
    void* pLocal14 = pLocal7;
    sub_00000001437D56D0(pLocal14);
    return pLocal12;
}
