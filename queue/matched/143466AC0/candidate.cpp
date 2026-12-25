// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143466AC0;
struct Object_143466AC0_1;
struct Object_143466AC0_2;
struct Object_143466AC0_3;
struct Object_143466AC0_3
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int, int);
};
struct Object_143466AC0_2
{
    virtual void* Slot0(int);
};
struct Object_143466AC0_1
{
    char _unk0x00[0x190];
    Object_143466AC0_2* p190;               // 0x190
    Object_143466AC0_3* p198;               // 0x198
    int n1A0;                               // 0x1A0
};
struct Object_143466AC0
{
    virtual void Slot0();
    virtual char Slot1(int, int);
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_00000001434277C0(void*, void*, int, void*);   // 0x00000001434277C0
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void* sub_0000000143451D60(void*, void*, void*);   // 0x0000000143451D60
char sub_0000000143460C80(int);   // 0x0000000143460C80
char sub_0000000143460CB0(int);   // 0x0000000143460CB0
void* sub_00000001434671A0(int, int);   // 0x00000001434671A0
void* sub_0000000143495DC0(void*, void*);   // 0x0000000143495DC0
void* sub_000000014349D890(void*, void*);   // 0x000000014349D890

// 0x0000000143466AC0
void* sub_0000000143466AC0(Object_143466AC0_1* pArg1, int nArg2)
{
    Object_143466AC0* pLocal1 = nullptr;
    int nLocal2 = 0;
    if (!pArg1->p190)
    {
        void* pLocal3 = sub_00000001433D7BB0((void*)40);
        pArg1->p190 = pLocal3 ? (Object_143466AC0_2*)sub_0000000143495DC0(pLocal3, &nLocal2) : nullptr;
        if (!pArg1->p190 || sub_0000000143460CB0(nLocal2))
        {
            Object_143466AC0_2* pLocal4 = pArg1->p190;
            void* pLocal5;
            if (pLocal4)
                pLocal5 = pLocal4->Slot0(1);
            else
                pLocal5 = nullptr;
            pArg1->p190 = nullptr;
            return nullptr;
        }
    }
    int nLocal6 = sub_00000001433FEE50(pArg1->p190);
    while ((--nLocal6) >= 0)
    {
        Object_143466AC0_2* pLocal7 = pArg1->p190;
        pLocal1 = (Object_143466AC0*)sub_0000000143427990(pLocal7, nLocal6);
        if (pLocal1->Slot1(nArg2, pArg1->n1A0))
            return pLocal1;
    }
    pLocal1 = (Object_143466AC0*)sub_00000001434671A0(nArg2, pArg1->n1A0);
    if (pLocal1)
    {
        Object_143466AC0_2* pLocal8 = pArg1->p190;
        sub_0000000143451D60(pLocal8, pLocal1, &nLocal2);
        return pLocal1;
    }
    if (!pArg1->p198)
    {
        void* pLocal9 = sub_00000001433D7BB0((void*)40);
        pArg1->p198 = pLocal9 ? (Object_143466AC0_3*)sub_000000014349D890(pLocal9, &nLocal2) : nullptr;
        if (sub_0000000143460C80(nLocal2) && !pArg1->p198)
            nLocal2 = 7;
        Object_143466AC0_2* pLocal10 = pArg1->p190;
        sub_00000001434277C0(pLocal10, pArg1->p198, 0, &nLocal2);
        if (sub_0000000143460CB0(nLocal2))
        {
            Object_143466AC0_3* pLocal11 = pArg1->p198;
            void* pLocal12;
            if (pLocal11)
                pLocal12 = pLocal11->Slot0(1);
            else
                pLocal12 = nullptr;
            pArg1->p198 = nullptr;
            return nullptr;
        }
    }
    pArg1->p198->Slot3(nArg2, pArg1->n1A0);
    return pArg1->p198;
}
