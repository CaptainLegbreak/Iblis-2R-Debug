// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F65F0;
struct Object_1431F65F0_1;
struct Object_1431F65F0_2;
struct Object_1431F65F0_2
{
    void* _unk0x00[3];
};
struct Object_1431F65F0_1
{
    void* _unk0x00[2];
};
struct Object_1431F65F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*, void*, int, int);
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
    char _unk0x40[0x1A];
    bool b5A;                               // 0x5A
    unsigned char n5B;                      // 0x5B
    char _unk0x5C[0x4];
    unsigned char* p60;                     // 0x60
    void* p68;                              // 0x68
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001403C4710(int);   // 0x00000001403C4710
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0
bool sub_00000001431F23E0(void*, void*);   // 0x00000001431F23E0
void sub_00000001431F75C0(void*, void*, void*, void*);   // 0x00000001431F75C0

// 0x00000001431F65F0
int sub_00000001431F65F0(Object_1431F65F0* pArg1, int nArg2)
{
    if (!pArg1->p38)
        return sub_00000001403C2E40();
    if ((void*)pArg1->p10 == (void*)(&pArg1->b5A))
        return sub_00000001403C2E40();
    int nLocal1 = sub_00000001403C2E40();
    if (pArg1->p10 > pArg1->p08)
    {
        unsigned char* pLocal2 = (unsigned char*)((char*)pArg1->p10 - 1);
        pArg1->p10 = pLocal2;
        nLocal1 = sub_00000001403C4720(*pLocal2);
    }
    else
    {
        Object_1431F65F0_1 tLocal3;
        void* pLocal4 = pArg1->Slot2(&tLocal3, (void*)-1, 1, 24);
        Object_1431F65F0_2 tLocal5;
        void* pLocal6 = sub_00000001403BEFD0(&tLocal5, (void*)-1);
        if (sub_00000001431F23E0(pLocal4, pLocal6))
            return sub_00000001403C2E40();
        nLocal1 = pArg1->Slot7();
        if (nLocal1 == sub_00000001403C2E40())
            return sub_00000001403C2E40();
    }
    if (nLocal1 == nArg2 || nArg2 == sub_00000001403C2E40())
        return nLocal1;
    sub_00000001403E57B0(pArg1);
    pArg1->b5A = sub_00000001403C4710(nArg2);
    pArg1->p60 = pArg1->p10;
    pArg1->p68 = pArg1->p18;
    sub_00000001431F75C0(pArg1, &pArg1->b5A, &pArg1->b5A, &pArg1->n5B);
    return nArg2;
}
