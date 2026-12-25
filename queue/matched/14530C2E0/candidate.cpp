// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14530C2E0;
struct Object_14530C2E0_1;
struct Object_14530C2E0_10;
struct Object_14530C2E0_2;
struct Object_14530C2E0_3;
struct Object_14530C2E0_4;
struct Object_14530C2E0_5;
struct Object_14530C2E0_6;
struct Object_14530C2E0_7;
struct Object_14530C2E0_8;
struct Object_14530C2E0_9;
struct Object_145311370;
struct Object_14530C2E0_10
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_9
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_8
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_7
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_6
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_5
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_4
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_3
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_2
{
    char _unk0x00[0x18];
};
struct Object_14530C2E0_1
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
    virtual int Slot16(void*, void*);
    virtual void* Slot17(void*, void*);
    virtual int Slot18(void*, void*);
    virtual void* Slot19(void*, void*);
    virtual float Slot20(void*, void*);
    virtual double Slot21(void*, void*);
    virtual bool Slot22(void*, void*);
    virtual void* Slot23(void*, void*, void*);
    virtual void Slot24();
    virtual void* Slot25(void*, void*, int);
};
struct Object_14530C2E0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void Trap();   // 0x00000001450398C0
void* sub_000000014525C990(void*, void*);   // 0x000000014525C990
void sub_000000014530B6B0(void*, void*, unsigned char);   // 0x000000014530B6B0
int sub_0000000145311370(Object_145311370*);   // 0x0000000145311370
void* sub_0000000145311420(void*);   // 0x0000000145311420
int sub_0000000145311440(void*);   // 0x0000000145311440
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void* sub_0000000145A41C90(void*, int);   // 0x0000000145A41C90
void* sub_0000000145A41CE0(void*, int);   // 0x0000000145A41CE0
void* sub_0000000145A41D30(void*, double);   // 0x0000000145A41D30
void* sub_0000000145A41D80(void*, void*);   // 0x0000000145A41D80
void* sub_0000000145A41FF0(void*, unsigned char);   // 0x0000000145A41FF0
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
void* sub_0000000145A44360(void*, void*);   // 0x0000000145A44360

// 0x000000014530C2E0
void sub_000000014530C2E0(void* pArg1, Object_14530C2E0_1* pArg2, Object_145311370* pArg3, void* pArg4, unsigned char nArg5)
{
    if (sub_0000000145311370(pArg3) == 10)
    {
        Object_14530C2E0 tLocal1;
        sub_0000000145A41B30(&tLocal1, 7);
        sub_000000014530B6B0(pArg2->Slot25(pArg1, pArg3, 0), &tLocal1, nArg5);
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal1);
        sub_0000000145A42340(&tLocal1);
        return;
    }
    Buffer tLocal2;
    Buffer tLocal3;
    Object_14530C2E0_2 tLocal4;
    Object_14530C2E0_3 tLocal5;
    Object_14530C2E0_4 tLocal6;
    Object_14530C2E0_5 tLocal7;
    Object_14530C2E0_6 tLocal8;
    Object_14530C2E0_7 tLocal9;
    Object_14530C2E0_8 tLocal10;
    switch (sub_0000000145311370(pArg3))
    {
    case 1:
        sub_0000000145A41C90(&tLocal10, pArg2->Slot16(pArg1, pArg3));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal10);
        sub_0000000145A42340(&tLocal10);
        break;
    case 2:
        sub_0000000145A41D80(&tLocal9, sub_000000014033DC20(sub_000000014376F860(&tLocal3, pArg2->Slot17(pArg1, pArg3))));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal9);
        sub_0000000145A42340(&tLocal9);
        FreeBuffer(tLocal3);
        break;
    case 3:
        sub_0000000145A41CE0(&tLocal8, pArg2->Slot18(pArg1, pArg3));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal8);
        sub_0000000145A42340(&tLocal8);
        break;
    case 4:
        sub_0000000145A41D80(&tLocal7, sub_000000014033DC20(sub_000000014376FAD0(&tLocal2, pArg2->Slot19(pArg1, pArg3))));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal7);
        sub_0000000145A42340(&tLocal7);
        FreeBuffer(tLocal2);
        break;
    case 5:
        sub_0000000145A41D30(&tLocal6, pArg2->Slot21(pArg1, pArg3));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal6);
        sub_0000000145A42340(&tLocal6);
        break;
    case 6:
        sub_0000000145A41D30(&tLocal5, (double)pArg2->Slot20(pArg1, pArg3));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal5);
        sub_0000000145A42340(&tLocal5);
        break;
    case 7:
        sub_0000000145A41FF0(&tLocal4, pArg2->Slot22(pArg1, pArg3));
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal4);
        sub_0000000145A42340(&tLocal4);
        break;
    case 9:
        if (sub_0000000145311440(pArg3) == 12 && nArg5)
        {
            Buffer tLocal11;
            Buffer tLocal12;
            Object_14530C2E0_9 tLocal13;
            sub_0000000145A41D80(&tLocal13, sub_000000014033DC20(sub_000000014525C990(&tLocal12, pArg2->Slot23(&tLocal11, pArg1, pArg3))));
            sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal13);
            sub_0000000145A42340(&tLocal13);
            FreeBuffer(tLocal12);
            FreeBuffer(tLocal11);
        }
        else
        {
            Buffer tLocal14;
            Object_14530C2E0_10 tLocal15;
            sub_0000000145A41D80(&tLocal15, sub_000000014033DC20(pArg2->Slot23(&tLocal14, pArg1, pArg3)));
            sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal15);
            sub_0000000145A42340(&tLocal15);
            FreeBuffer(tLocal14);
        }
        break;
    default:
        if (0 != 1)
            Trap();
    }
}
