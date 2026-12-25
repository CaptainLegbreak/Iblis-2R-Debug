// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6640;
struct Object_1434B6760;
struct Object_1434B6930;
struct Object_1434BC630;
struct Object_1434BD2F0;
struct Object_1434BD460_1;
struct Object_1434BD860;
struct Object_1434BE430;
struct Object_1434BC630
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x48];
    char c58;                               // 0x58
    char _unk0x59[0x7];
    void* p60;                              // 0x60
};
struct Object_1434BD460_1
{
    Object_1434BC630* p00;                  // 0x00
    Object_1434B6640** p08;                 // 0x08
    int* p10;                               // 0x10
};
struct Object_1434B6640
{
    char _unk0x00[0x8];
    Object_1434B6640* p08;                  // 0x08
    Object_1434B6640* p10;                  // 0x10
    Object_1434B6640* p18;                  // 0x18
    char _unk0x20[0x5C];
    int n7C;                                // 0x7C
};

void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void* sub_00000001434B5F00(void*, int);   // 0x00000001434B5F00
void* sub_00000001434B6640(Object_1434B6640*);   // 0x00000001434B6640
void sub_00000001434B6760(Object_1434B6760*);   // 0x00000001434B6760
char sub_00000001434BBEE0(void*);   // 0x00000001434BBEE0
void sub_00000001434BCE40(void*, void*);   // 0x00000001434BCE40
void sub_00000001434BCF90(void*, void*);   // 0x00000001434BCF90
void sub_00000001434BD140(void*, void*);   // 0x00000001434BD140
void sub_00000001434BD2F0(void*, Object_1434BD2F0*);   // 0x00000001434BD2F0
void sub_00000001434BD460(Object_1434BD460_1*, Object_1434B6930*);   // 0x00000001434BD460
void sub_00000001434BD860(Object_1434BD860*);   // 0x00000001434BD860
void sub_00000001434BD990(void*);   // 0x00000001434BD990
void sub_00000001434BE210(void*);   // 0x00000001434BE210
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434BE430(Object_1434BE430*);   // 0x00000001434BE430
void sub_00000001434BE5B0(void*);   // 0x00000001434BE5B0
void sub_00000001434BE770(void*);   // 0x00000001434BE770
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BC630
void sub_00000001434BC630(Object_1434BD460_1* pArg1)
{
    if (sub_00000001434BFF10(*pArg1->p10))
        return;
    if (!*pArg1->p08)
        return;
    *pArg1->p08 = (Object_1434B6640*)sub_00000001434B6640(*pArg1->p08);
    if (sub_00000001434BBEE0(pArg1->p00->p60))
    {
        void* pLocal1 = sub_00000001433D7BB0((void*)160);
        Object_1434B6640* pLocal2 = pLocal1 ? (Object_1434B6640*)sub_00000001434B5F00(pLocal1, 8) : nullptr;
        void* pLocal3 = sub_00000001433D7BB0((void*)160);
        Object_1434B6640* pLocal4 = pLocal3 ? (Object_1434B6640*)sub_00000001434B5F00(pLocal3, 3) : nullptr;
        if (!pLocal2 || !pLocal4)
        {
            *pArg1->p10 = 7;
            Object_1434B6640* pLocal5 = pLocal2;
            void* pLocal6;
            if (pLocal5)
                pLocal6 = sub_000000014349D5F0(pLocal5, 1);
            else
                pLocal6 = nullptr;
            Object_1434B6640* pLocal7 = pLocal4;
            void* pLocal8;
            if (pLocal7)
                pLocal8 = sub_000000014349D5F0(pLocal7, 1);
            else
                pLocal8 = nullptr;
            return;
        }
        pLocal2->p10 = pLocal4;
        pLocal2->p18 = *pArg1->p08;
        pLocal4->p08 = pLocal2;
        pLocal4->n7C = 2;
        *pArg1->p08 = pLocal2;
    }
    void* pLocal9 = sub_00000001433D7BB0((void*)160);
    Object_1434B6640* pLocal10 = pLocal9 ? (Object_1434B6640*)sub_00000001434B5F00(pLocal9, 8) : nullptr;
    if (!pLocal10)
    {
        *pArg1->p10 = 7;
        return;
    }
    pLocal10->p10 = *pArg1->p08;
    (*pArg1->p08)->p08 = pLocal10;
    void* pLocal11 = sub_00000001433D7BB0((void*)160);
    pLocal10->p18 = pLocal11 ? (Object_1434B6640*)sub_00000001434B5F00(pLocal11, 6) : nullptr;
    if (!pLocal10->p18)
    {
        *pArg1->p10 = 7;
        Object_1434B6640* pLocal12 = pLocal10;
        void* pLocal13;
        if (pLocal12)
            pLocal13 = sub_000000014349D5F0(pLocal12, 1);
        else
            pLocal13 = nullptr;
        return;
    }
    pLocal10->p18->p08 = pLocal10;
    *pArg1->p08 = pLocal10;
    sub_00000001434B6760((Object_1434B6760*)*pArg1->p08);
    sub_00000001434BCE40(pArg1, *pArg1->p08);
    sub_00000001434BCF90(pArg1, *pArg1->p08);
    sub_00000001434BD140(pArg1, *pArg1->p08);
    sub_00000001434BD2F0(pArg1, (Object_1434BD2F0*)*pArg1->p08);
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"pos");
    if (pArg1->p00->c58)
        sub_00000001434BD460(pArg1, (Object_1434B6930*)*pArg1->p08);
    if (sub_00000001434BBEE0(pArg1->p00->p60))
        sub_00000001434BD860((Object_1434BD860*)pArg1);
    sub_00000001434BD990(pArg1);
    sub_00000001434BE210(pArg1);
    sub_00000001434BE430((Object_1434BE430*)pArg1);
    sub_00000001434BE5B0(pArg1);
    sub_00000001434BE770(pArg1);
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"states");
}
