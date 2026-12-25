// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432354D0;
struct Object_1432354D0_1;
struct Object_1432354D0_2;
struct Object_1432354D0_3;
struct Object_1432354D0_3
{
    char _unk0x00[0x8];
};
struct Object_1432354D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1432354D0_1
{
    char _unk0x00[0x20];
    Object_1432354D0_3* p20;                // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    Object_1432354D0* p38;                  // 0x38
};
struct Object_1432354D0
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
};

int sub_00000001431FBB60(int);   // 0x00000001431FBB60
int sub_0000000143234F40(void*, void*);   // 0x0000000143234F40

// 0x00000001432354D0
int sub_00000001432354D0(Object_1432354D0_1* pArg1)
{
    Object_1432354D0* pLocal1 = pArg1->p38;
    Object_1432354D0_2* pLocal2 = (Object_1432354D0_2*)(&pLocal1->n54);
    Object_1432354D0_3* pLocal3 = pArg1->p20;
    int nLocal4 = 161;
    if ((void*)pArg1->p28 >= (void*)(pArg1->p20 + 4))
    {
        Object_1432354D0_3* pLocal5 = pLocal3;
        int nLocal6 = sub_0000000143234F40(pArg1, pLocal5);
        pLocal2->n00 = sub_00000001431FBB60(nLocal6);
        ++pLocal3;
        Object_1432354D0_3* pLocal7 = pLocal3;
        int nLocal8 = sub_0000000143234F40(pArg1, pLocal7);
        pLocal2->n04 = sub_00000001431FBB60(nLocal8);
        ++pLocal3;
        Object_1432354D0_3* pLocal9 = pLocal3;
        int nLocal10 = sub_0000000143234F40(pArg1, pLocal9);
        pLocal2->n08 = sub_00000001431FBB60(nLocal10);
        ++pLocal3;
        pLocal2->n0C = sub_00000001431FBB60(sub_0000000143234F40(pArg1, pLocal3));
        nLocal4 = 0;
        do
        {
        } while (0);
    }
    return nLocal4;
}
