// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14530BA70;
struct Object_14530BA70_1;
struct Object_14530BA70_10;
struct Object_14530BA70_11;
struct Object_14530BA70_12;
struct Object_14530BA70_13;
struct Object_14530BA70_14;
struct Object_14530BA70_2;
struct Object_14530BA70_3;
struct Object_14530BA70_4;
struct Object_14530BA70_5;
struct Object_14530BA70_6;
struct Object_14530BA70_7;
struct Object_14530BA70_8;
struct Object_14530BA70_9;
struct Object_145311370;
struct Object_14530BA70_14
{
    void* _unk0x00[3];
};
struct Object_14530BA70_13
{
    void* _unk0x00[3];
};
struct Object_14530BA70_12
{
    void* _unk0x00[3];
};
struct Object_14530BA70_11
{
    void* _unk0x00[3];
};
struct Object_14530BA70_10
{
    void* _unk0x00[3];
};
struct Object_14530BA70_9
{
    void* _unk0x00[3];
};
struct Object_14530BA70_8
{
    void* _unk0x00[3];
};
struct Object_14530BA70_7
{
    void* _unk0x00[3];
};
struct Object_14530BA70_6
{
    void* _unk0x00[3];
};
struct Object_14530BA70_5
{
    void* _unk0x00[3];
};
struct Object_14530BA70_4
{
    void* _unk0x00[3];
};
struct Object_14530BA70_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, void*);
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
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual int Slot39(void*, void*, int);
    virtual void* Slot40(void*, void*, int);
    virtual int Slot41(void*, void*, int);
    virtual void* Slot42(void*, void*, int);
    virtual float Slot43(void*, void*, int);
    virtual double Slot44(void*, void*, int);
    virtual bool Slot45(void*, void*, int);
    virtual void* Slot46(void*, void*, void*, int);
    virtual void* Slot47(void*, void*, int);
    virtual void* Slot48(void*, void*, int);
};
struct Object_14530BA70_2
{
    void* _unk0x00[3];
};
struct Object_14530BA70_1
{
    void* _unk0x00[3];
};
struct Object_14530BA70
{
    void* _unk0x00[3];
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
void* sub_000000014530B7D0(void*, void*, int);   // 0x000000014530B7D0
int sub_0000000145311370(Object_145311370*);   // 0x0000000145311370
void* sub_0000000145311400(void*);   // 0x0000000145311400
void* sub_0000000145311420(void*);   // 0x0000000145311420
int sub_0000000145311440(void*);   // 0x0000000145311440
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void* sub_0000000145A41C90(void*, int);   // 0x0000000145A41C90
void* sub_0000000145A41CE0(void*, int);   // 0x0000000145A41CE0
void* sub_0000000145A41D30(void*, double);   // 0x0000000145A41D30
void* sub_0000000145A41D80(void*, void*);   // 0x0000000145A41D80
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
int sub_0000000145A439B0(void*);   // 0x0000000145A439B0
void* sub_0000000145A44320(void*, void*);   // 0x0000000145A44320
void* sub_0000000145A44360(void*, void*);   // 0x0000000145A44360

// 0x000000014530BA70
void sub_000000014530BA70(void* pArg1, Object_14530BA70_3* pArg2, Object_145311370* pArg3, void* pArg4, unsigned char nArg5)
{
    bool bLocal1 = sub_0000000145311370(pArg3) == 10;
    int nLocal2 = 0;
    Object_14530BA70 tLocal3;
    sub_0000000145A41B30(&tLocal3, 0);
    if (nLocal2 != 0)
    {
        Object_14530BA70_1 tLocal4;
        sub_0000000145A424A0(&tLocal3, sub_0000000145A41B30(&tLocal4, 7));
        sub_0000000145A42340(&tLocal4);
    }
    else
    {
        Object_14530BA70_2 tLocal5;
        sub_0000000145A424A0(&tLocal3, sub_0000000145A41B30(&tLocal5, 6));
        sub_0000000145A42340(&tLocal5);
    }
    int nLocal6 = pArg2->Slot5(pArg1, pArg3);
    for (int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
    {
        if (bLocal1)
        {
            void* pLocal8 = pArg2->Slot48(pArg1, pArg3, nLocal7);
            Object_14530BA70_4 tLocal9;
            sub_0000000145A41B30(&tLocal9, 7);
            sub_000000014530B6B0(pLocal8, &tLocal9, nArg5);
            if (nLocal2 != 0)
            {
                Buffer tLocal10;
                sub_0000000145A424A0(sub_0000000145A44360(&tLocal3, sub_000000014033DC20(sub_000000014530B7D0(&tLocal10, pLocal8, nLocal2))), &tLocal9);
                FreeBuffer(tLocal10);
            }
            else
                sub_0000000145A44320(&tLocal3, &tLocal9);
            sub_0000000145A42340(&tLocal9);
        }
        else
        {
            Buffer tLocal11;
            Buffer tLocal12;
            Object_14530BA70_5 tLocal13;
            Object_14530BA70_6 tLocal14;
            Object_14530BA70_7 tLocal15;
            Object_14530BA70_8 tLocal16;
            Object_14530BA70_9 tLocal17;
            Object_14530BA70_10 tLocal18;
            Object_14530BA70_11 tLocal19;
            Object_14530BA70_12 tLocal20;
            switch (sub_0000000145311370(pArg3))
            {
            case 1:
                sub_0000000145A41C90(&tLocal20, pArg2->Slot39(pArg1, pArg3, nLocal7));
                sub_0000000145A44320(&tLocal3, &tLocal20);
                sub_0000000145A42340(&tLocal20);
                break;
            case 2:
                sub_0000000145A41D80(&tLocal19, sub_000000014033DC20(sub_000000014376F860(&tLocal12, pArg2->Slot40(pArg1, pArg3, nLocal7))));
                sub_0000000145A44320(&tLocal3, &tLocal19);
                sub_0000000145A42340(&tLocal19);
                FreeBuffer(tLocal12);
                break;
            case 3:
                sub_0000000145A41CE0(&tLocal18, pArg2->Slot41(pArg1, pArg3, nLocal7));
                sub_0000000145A44320(&tLocal3, &tLocal18);
                sub_0000000145A42340(&tLocal18);
                break;
            case 4:
                sub_0000000145A41D80(&tLocal17, sub_000000014033DC20(sub_000000014376FAD0(&tLocal11, pArg2->Slot42(pArg1, pArg3, nLocal7))));
                sub_0000000145A44320(&tLocal3, &tLocal17);
                sub_0000000145A42340(&tLocal17);
                FreeBuffer(tLocal11);
                break;
            case 5:
                sub_0000000145A41D30(&tLocal16, pArg2->Slot44(pArg1, pArg3, nLocal7));
                sub_0000000145A44320(&tLocal3, &tLocal16);
                sub_0000000145A42340(&tLocal16);
                break;
            case 6:
                sub_0000000145A41D30(&tLocal15, (double)pArg2->Slot43(pArg1, pArg3, nLocal7));
                sub_0000000145A44320(&tLocal3, &tLocal15);
                sub_0000000145A42340(&tLocal15);
                break;
            case 7:
                sub_0000000145A41D80(&tLocal14, pArg2->Slot45(pArg1, pArg3, nLocal7) ? (void*)"true" : (void*)" false");
                sub_0000000145A44320(&tLocal3, &tLocal14);
                sub_0000000145A42340(&tLocal14);
                break;
            case 9:
                if (sub_0000000145311440(pArg3) == 12 && nArg5)
                {
                    Buffer tLocal21;
                    Buffer tLocal22;
                    Object_14530BA70_13 tLocal23;
                    sub_0000000145A41D80(&tLocal23, sub_000000014033DC20(sub_000000014525C990(&tLocal22, pArg2->Slot46(&tLocal21, pArg1, pArg3, nLocal7))));
                    sub_0000000145A44320(&tLocal3, &tLocal23);
                    sub_0000000145A42340(&tLocal23);
                    FreeBuffer(tLocal22);
                    FreeBuffer(tLocal21);
                }
                else
                {
                    Buffer tLocal24;
                    Object_14530BA70_14 tLocal25;
                    sub_0000000145A41D80(&tLocal25, sub_000000014033DC20(pArg2->Slot46(&tLocal24, pArg1, pArg3, nLocal7)));
                    sub_0000000145A44320(&tLocal3, &tLocal25);
                    sub_0000000145A42340(&tLocal25);
                    FreeBuffer(tLocal24);
                }
                break;
            case 8:
                sub_0000000145A41D80(&tLocal13, sub_000000014033DC20(sub_0000000145311400(pArg2->Slot47(pArg1, pArg3, nLocal7))));
                sub_0000000145A44320(&tLocal3, &tLocal13);
                sub_0000000145A42340(&tLocal13);
                break;
            default:
                if (0 != 1)
                    Trap();
            }
        }
    }
    if (sub_0000000145A439B0(&tLocal3))
        sub_0000000145A424A0(sub_0000000145A44360(pArg4, sub_000000014033DC20(sub_0000000145311420(pArg3))), &tLocal3);
    sub_0000000145A42340(&tLocal3);
}
