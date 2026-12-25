// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B41100;
struct Object_144B41100_1;
struct Object_144B41100_2;
struct Object_144B41100_3;
struct Object_144B41100_3
{
    char _unk0x00[0x1000];
};
struct Object_144B41100_2
{
    char _unk0x00[0x1000];
};
struct Object_144B41100_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4(void*, void*, void*);
    virtual void Slot5();
    virtual int Slot6();
};
struct Object_144B41100
{
    char _unk0x00[0x48];
    Object_144B41100_1* p48;                // 0x48
    unsigned char n50;                      // 0x50
};

extern char g_00000001490C9A50[];   // 0x00000001490C9A50
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
int sub_0000000144B40840(void*, void*, void*);   // 0x0000000144B40840
int sub_0000000144B40F90(void*, int);   // 0x0000000144B40F90
int sub_0000000144B41480(void*);   // 0x0000000144B41480
void* sub_0000000144B42110(void*);   // 0x0000000144B42110
void* sub_0000000144B43B30(void*);   // 0x0000000144B43B30

// 0x0000000144B41100
void sub_0000000144B41100(Object_144B41100* pArg1)
{
    if (!pArg1->p48)
    {
        sub_0000000144B40F90(pArg1, 1);
        return;
    }
    int nLocal1 = pArg1->p48->Slot6();
    Object_144B41100_2 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    int nLocal7;
    int nLocal8;
    switch (nLocal1)
    {
    case 0:
        nLocal8 = sub_0000000144B41480(pArg1);
        if (nLocal8 == 0)
            *(int*)sub_0000000144B43B30(&pArg1->n50) = 3;
        else
        {
            sub_0000000144B40F90(pArg1, nLocal8);
            break;
        }
        break;
    case 1:
        sub_0000000144B40F90(pArg1, 1);
        break;
    case 2:
        sub_0000000144B40F90(pArg1, 1);
        break;
    case 3:
        sub_0000000144B40F90(pArg1, 1);
        break;
    case 4:
        pLocal3 = sub_0000000144B42110(pArg1->p48);
        pLocal5 = *(void**)sub_00000001404856B0(g_00000001490C9A50, &pLocal3);
        pLocal6 = nullptr;
        nLocal7 = pArg1->p48->Slot4(&tLocal2, pLocal5, &pLocal6);
        if (nLocal7 != 0)
        {
            sub_0000000144B40F90(pArg1, nLocal7);
            break;
        }
        if (pLocal6 != pLocal5)
        {
            sub_0000000144B40F90(pArg1, 1);
            break;
        }
        sub_0000000144B40840(pArg1, &tLocal2, pLocal6);
        break;
    case 5:
        *(int*)sub_0000000144B43B30(&pArg1->n50) = 1;
        break;
    case 6:
        pLocal4 = sub_0000000144B42110(pArg1->p48);
        if (pLocal4)
        {
            void* pLocal9 = *(void**)sub_00000001404856B0(g_00000001490C9A50, &pLocal4);
            void* pLocal10 = nullptr;
            Object_144B41100_3 tLocal11;
            int nLocal12 = pArg1->p48->Slot4(&tLocal11, pLocal9, &pLocal10);
            if (nLocal12 != 0)
            {
                sub_0000000144B40F90(pArg1, nLocal12);
                break;
            }
            if (pLocal10 != pLocal9)
            {
                sub_0000000144B40F90(pArg1, 1);
                break;
            }
            sub_0000000144B40840(pArg1, &tLocal11, pLocal10);
        }
        sub_0000000144B40F90(pArg1, 3);
        break;
    case 7:
        sub_0000000144B40F90(pArg1, 3);
    }
}
