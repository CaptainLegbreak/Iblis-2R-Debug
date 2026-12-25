// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041CDA0;
struct Object_140420460;
struct Object_1404148C0;
struct Object_1404148C0_1;
struct Object_1404148C0_2;
struct Object_1404148C0_3;
struct Object_1404148C0_2;
struct Object_1404148C0_2;
struct Object_1404148C0_6;
struct Object_1404148C0
{
    void* _unk0x00[3];
};
struct Object_1404148C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned short n08;                 // 0x08
};
struct Object_1404148C0_2
{
    void* _unk0x00[2];
};
struct Object_1404148C0_3
{
    void* _unk0x00[2];
};
struct Object_1404148C0_6
{
    int n00;                            // 0x00
};

void* sub_000000014041C160(void*, void*, void*);   // 0x000000014041C160
void* sub_000000014041C290(void*, void*);   // 0x000000014041C290
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C640(void*);   // 0x000000014041C640
bool sub_000000014041CB60(void*, void*);   // 0x000000014041CB60
void* sub_000000014041CDA0(Object_14041CDA0**);   // 0x000000014041CDA0
void* sub_000000014041CF20(void**);   // 0x000000014041CF20
void sub_0000000140420020(void*, void*);   // 0x0000000140420020
void sub_0000000140420420(void*, void*);   // 0x0000000140420420
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_0000000140420620(void*, void*, void*);   // 0x0000000140420620
void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0

// 0x00000001404148C0
void* sub_00000001404148C0(void* pArg1, void* pArg2, Object_1404148C0_6* pArg3)
{
    Object_1404148C0 tLocal1;
    sub_000000014041C2F0(&tLocal1);
    void* pLocal2 = pArg2;
    void* pLocal3;
    sub_0000000140420020(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000140420420(pLocal2, &pLocal4);
    for (; sub_000000014041CB60(&pLocal3, &pLocal4); sub_000000014041CF20(&pLocal3))
    {
        Object_1404148C0_1* pLocal5 = (Object_1404148C0_1*)sub_000000014041CDA0((Object_14041CDA0**)(&pLocal3));
        if (!pLocal5->n00)
        {
            unsigned short aLocal7[] = { pLocal5->n02, pLocal5->n04, pLocal5->n08 };
            Object_1404148C0_2 tLocal8;
            Object_1404148C0_3 tLocal6;
            tLocal8 = *(Object_1404148C0_2*)sub_000000014041C160(&tLocal6, aLocal7, (char*)aLocal7 + 6);
            void* pLocal9 = sub_0000000140420460((Object_140420460*)(&tLocal1));
            Object_1404148C0_2 tLocal10;
            tLocal10 = tLocal8;
            sub_0000000140420620(&tLocal1, pLocal9, &tLocal10);
        }
    }
    if (pArg3)
    {
        pArg3->n00 = (short)(unsigned short)((long long)sub_0000000140420FD0(&tLocal1) << 1);
    }
    sub_000000014041C290(pArg1, &tLocal1);
    sub_000000014041C640(&tLocal1);
    return pArg1;
}
