// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432B27B0;
struct Object_1432B27B0_1;
struct Object_1432B27B0_2;
struct Object_1432B27B0_3;
struct Object_1432B27B0_4;
struct Object_1432B27B0_5;
struct Object_1432B27B0_6;
struct Object_1432B27B0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1432B27B0_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
};
struct Object_1432B27B0_4
{
    void* _unk0x00[3];
};
struct Object_1432B27B0_3
{
    void* _unk0x00[3];
};
struct Object_1432B27B0_2
{
    char _unk0x00[0x28];
    Object_1432B27B0* p28;                  // 0x28
};
struct Object_1432B27B0_1
{
    Object_1432B27B0_2* p00;                // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_1432B27B0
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
    virtual void Slot14();
    virtual void Slot15();
    virtual int Slot16(bool, bool);
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x147];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001432AFD70(void*, void*);   // 0x00000001432AFD70
void* sub_00000001432B0E40(void*);   // 0x00000001432B0E40
void* sub_00000001432B94C0(void*, void*);   // 0x00000001432B94C0
void* sub_00000001432BD1C0(void*, void*, void*);   // 0x00000001432BD1C0

// 0x00000001432B27B0
int sub_00000001432B27B0(Object_1432B27B0_1* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->p00->p28->n60);
    Object_1432B27B0_3 tLocal2;
    sub_00000001432BD1C0(&pArg1->p00->p28->n1A8, &tLocal2, &pArg2);
    Object_1432B27B0_4 tLocal3;
    if (!sub_00000001432AFD70(&tLocal2, sub_00000001432B94C0(&pArg1->p00->p28->n1A8, &tLocal3)))
    {
        void* pLocal4;
        Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
        void* pLocal6;
        pmApiObject::LogFmt(pArg1->p00, &pLocal6, 2, (void*)"pm_debug::CmdList::BeginRenderPass::<lambda_d645e47c396e75ce1e1afa0cf81ff8be>::operator ()", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
    }
    Object_1432B27B0_5* pLocal7 = (Object_1432B27B0_5*)(&((Object_1432B27B0_6*)sub_00000001432B0E40(&tLocal2))->n08);
    *pArg1->p08 = *(int*)sub_0000000140344000(pArg1->p08, &pLocal7->n04);
    *pArg1->p10 = *(int*)sub_0000000140547730(pArg1->p10, &pLocal7->n04);
    int nLocal8 = pArg1->p00->p28->Slot16(*(bool*)&pLocal7->n00, *(bool*)&pLocal7->n01);
    sub_0000000140A26BD0(&pLocal1);
    return nLocal8;
}
