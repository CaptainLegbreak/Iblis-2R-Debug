// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580C6C0;
struct Object_14580C6C0_1;
struct Object_14580C6C0_2;
struct Object_14580C6C0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x87];
};
struct Object_14580C6C0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
struct Object_14580C6C0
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
    virtual void* Slot17();
};

float sub_0000000145785A60(void*);   // 0x0000000145785A60
float sub_0000000145785AA0(void*);   // 0x0000000145785AA0
void* sub_00000001457CEC20(void*, void*);   // 0x00000001457CEC20
void* sub_00000001457CEC90(void*, void*);   // 0x00000001457CEC90
bool sub_00000001457FCC10(void*, void*);   // 0x00000001457FCC10
bool sub_00000001457FCC60(void*, void*);   // 0x00000001457FCC60
void* sub_00000001457FCF00(void*);   // 0x00000001457FCF00
void* sub_00000001457FCF80(void*);   // 0x00000001457FCF80
void* sub_00000001457FE190(void*, void*);   // 0x00000001457FE190
void* sub_00000001457FE2B0(void*, void*);   // 0x00000001457FE2B0
void* sub_000000014580C140(void*);   // 0x000000014580C140
void* sub_000000014580C160(void*);   // 0x000000014580C160
void sub_000000014580C1A0(void*, void*, void*, void*);   // 0x000000014580C1A0
void* sub_000000014580CBC0(void*, void*);   // 0x000000014580CBC0
void* sub_000000014580CC00(void*, void*);   // 0x000000014580CC00

// 0x000000014580C6C0
void sub_000000014580C6C0(void* pArg1, Object_14580C6C0* pArg2)
{
    void* pLocal1 = pArg2->Slot17();
    void* pLocal2;
    sub_00000001457FE190(pLocal1, &pLocal2);
    void* pLocal3;
    sub_00000001457FE2B0(pLocal1, &pLocal3);
    for (; sub_00000001457FCC60(&pLocal2, &pLocal3); sub_00000001457FCF80(&pLocal2))
    {
        Object_14580C6C0_1 tLocal4;
        sub_00000001457CEC90(&tLocal4, sub_00000001457FCF00(&pLocal2));
        void* pLocal5 = &tLocal4.n28;
        void* pLocal6;
        sub_000000014580CBC0(pLocal5, &pLocal6);
        void* pLocal7;
        sub_000000014580CC00(pLocal5, &pLocal7);
        for (; sub_00000001457FCC10(&pLocal6, &pLocal7); sub_000000014580C160(&pLocal6))
        {
            Object_14580C6C0_2 tLocal8;
            sub_00000001457CEC20(&tLocal8, sub_000000014580C140(&pLocal6));
            sub_000000014580C1A0(pArg1, &tLocal4, &tLocal8, &tLocal8.n28);
            sub_0000000145785A60(&tLocal8);
        }
        sub_0000000145785AA0(&tLocal4);
    }
}
