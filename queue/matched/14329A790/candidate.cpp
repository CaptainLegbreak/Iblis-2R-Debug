// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329A790;
struct Object_14329A790_1;
struct Object_14329A790_2;
struct Object_14329A790_3;
struct Object_14329A790_4;
struct Object_14329A790_5;
struct Object_14329A790_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(void*, void*, void*);
};
struct Object_14329A790_4
{
    char _unk0x00[0x20];
    Object_14329A790_5 t20;                 // 0x20
};
struct Object_14329A790_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12(void*, void*);
};
struct Object_14329A790_2
{
    void* _unk0x00[4];
};
struct Object_14329A790_1
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                       // 0x0C
    void* _unk0x10[2];
};
struct Object_14329A790
{
    char _unk0x00[0x8];
    Object_14329A790_3* p08;                // 0x08
    Object_14329A790_4* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433D2210(void*, void*, void*, void*);   // 0x00000001433D2210

// 0x000000014329A790
void sub_000000014329A790(Object_14329A790* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n18 >= 2)
    {
        Object_14329A790_1 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        Object_14329A790_2 tLocal2;
        sub_000000014101C9F0(&tLocal2);
        pArg1->p08->Slot12(pArg2, &tLocal1);
        pArg1->p08->Slot12(pArg3, &tLocal2);
        if (!sub_00000001433D2210(pArg1->p20, pArg4, &tLocal1, &tLocal2))
        {
            void* pLocal3;
            Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
            void* pLocal5;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal5, 2, (void*)"pm_debug::ComputeCmdList::Copy", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Validate Failed");
        }
        if (tLocal1.n0C <= 0)
        {
            void* pLocal6;
            Object_14101D360* pLocal7 = (Object_14101D360*)(&pLocal6);
            void* pLocal8;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal8, 1, (void*)"pm_debug::ComputeCmdList::Copy", *(void**)sub_000000014101D360(pLocal7, 1), (void*)"Zero-sized Buffer Copy");
        }
    }
    (&pArg1->p10->t20)->Slot14(pArg2, pArg3, pArg4);
}
