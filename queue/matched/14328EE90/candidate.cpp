// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14328EE90;
struct Object_14328EE90_1;
struct Object_14328EE90_2;
struct Object_14328EE90_3;
struct Object_14328EE90_4;
struct Object_1432AFF50;
struct Object_14328EE90_4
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
    virtual void Slot34(void*, int, int, int, void*);
};
struct Object_14328EE90_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14328EE90_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14328EE90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_14328EE90
{
    char _unk0x00[0x20];
    Object_14328EE90_4* p20;                // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x34];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x9F];
    unsigned char n128;                     // 0x128
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001432AFB60(int);   // 0x00000001432AFB60
void* sub_00000001432AFF50(Object_1432AFF50*, void**);   // 0x00000001432AFF50
void* sub_00000001432B0210(void*, void*);   // 0x00000001432B0210
void* sub_00000001432B0C90(void*, void*);   // 0x00000001432B0C90
int sub_00000001432B1760(int, int);   // 0x00000001432B1760

// 0x000000014328EE90
void sub_000000014328EE90(Object_14328EE90* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void** pArg6)
{
    if (pArg1->n28 >= 2)
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, &pArg1->n60);
        Object_14328EE90_1* pLocal2 = (Object_14328EE90_1*)sub_00000001432AFF50((Object_1432AFF50*)(&pArg1->n88), &pArg2);
        unsigned char nLocal3 = ((Object_14328EE90_2*)sub_00000001432B0C90(&pLocal2->n08, (void*)(unsigned long long)(unsigned int)nArg3))->n01;
        if (!sub_00000001432AFB60(sub_00000001432B1760(pLocal2->n00, 1)))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::Device::SetRWTextureViews", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        if (Byte(nLocal3) != Byte(9))
        {
            for (unsigned int nLocal7 = 0; nLocal7 < nArg5; ++nLocal7)
            {
                Object_14328EE90_3* pLocal8;
                if (Byte((pLocal8 = (Object_14328EE90_3*)sub_00000001432B0210(&pArg1->n128, &pArg6[(unsigned long long)nLocal7]))->n01) != Byte(nLocal3))
                {
                    void* pLocal9;
                    Object_14101D360* pLocal10 = (Object_14101D360*)(&pLocal9);
                    void* pLocal11;
                    LogFmt(pArg1, &pLocal11, 2, (void*)"pm_debug::Device::SetRWTextureViews", *(void**)sub_000000014101D360(pLocal10, 1), (void*)"Validate Failed");
                }
            }
        }
        sub_0000000140A26BD0(&pLocal1);
    }
    pArg1->p20->Slot34(pArg2, nArg3, nArg4, nArg5, pArg6);
}
