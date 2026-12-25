// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328F0B0;
struct Object_14328F0B0_1;
struct Object_14328F0B0_2;
struct Object_14328F0B0_2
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36(void*, int, int, int, void*);
};
struct Object_14328F0B0_1
{
    void* _unk0x00[2];
};
struct Object_14328F0B0
{
    char _unk0x00[0x20];
    Object_14328F0B0_2* p20;                // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x34];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
    // iblis: differs this caller does not show the class behind the pointer
};
void sub_0000000143290940(void*, int, void*);   // 0x0000000143290940
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001432AFB60(int);   // 0x00000001432AFB60
void* sub_00000001432AFF50(void*, void*);   // 0x00000001432AFF50
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001432B1760(int, int);   // 0x00000001432B1760

// 0x000000014328F0B0
void sub_000000014328F0B0(Object_14328F0B0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    if (pArg1->n28 >= 2)
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, &pArg1->n60);
        int* pLocal2 = (int*)sub_00000001432AFF50(&pArg1->n88, &pArg2);
        if (!sub_00000001432AFB60(sub_00000001432B1760(*pLocal2, 1)))
        {
            void* pLocal3;
            Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
            Object_14328F0B0_1 tLocal5;
            pmApiObject::LogFmt(pArg1, &tLocal5, 2, (void*)"pm_debug::Device::SetConstantBufferViews", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Validate Failed");
        }
        sub_0000000143290940(pArg1, nArg5, pArg6);
        sub_0000000140A26BD0(&pLocal1);
    }
    pArg1->p20->Slot36(pArg2, nArg3, nArg4, nArg5, pArg6);
}
