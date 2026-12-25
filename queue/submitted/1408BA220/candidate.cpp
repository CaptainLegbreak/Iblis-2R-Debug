// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BA220;
struct Object_1408BA220_1;
struct UNIT;
struct Object_1408BA220_1
{
    void* _unk0x00[2];
};
struct Object_1408BA220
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
    virtual void* Slot25(void*);
};

extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014054CB00(void*, unsigned char);   // 0x000000014054CB00
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
void* sub_0000000140550D90(unsigned char);   // 0x0000000140550D90
void sub_0000000140550E50();   // 0x0000000140550E50
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_00000001406509C0(void*);   // 0x00000001406509C0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x00000001408BA220
void* sub_00000001408BA220(Object_1408BA220* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)pArg1->Slot25(pArg2);
    if (pLocal2 && !sub_00000001406509C0(pLocal2))
    {
        UNIT* pLocal3 = nullptr;
        if (nArg3 == 4)
        {
            unsigned char nLocal4 = 1;
            pLocal3 = (UNIT*)sub_0000000140550D90(1);
            if (!pLocal3)
                sub_0000000140550E50();
            else if (!sub_0000000140550CC0(pLocal2))
            {
                nLocal1 = 0;
                pLocal3 = nullptr;
            }
        }
        else
            pLocal3 = UnitGetControl(sub_0000000140367E00());
        if (pLocal3)
        {
            unsigned char nLocal5 = 1;
            if (nArg3 == 255)
                sub_000000014054CB00(pLocal2, 1);
            else
            {
                Object_1408BA220_1 tLocal6;
                Object_1408BA220_1* pLocal7 = &tLocal6;
                void* pLocal8 = sub_000000014055D020(pLocal7, g_0000000145CA8A8B);
                unsigned char nLocal9 = sub_0000000140A43D20(pLocal2);
                sub_0000000140551310(pLocal2, pLocal3, nArg3, nLocal9, 1, pLocal8);
            }
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
        return sub_0000000140601530(3, nullptr, 0, 0, 0);
}
