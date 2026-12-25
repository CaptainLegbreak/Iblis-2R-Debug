// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C9640;
struct Object_1430C9640_1;
struct Object_1430C9640_2;
struct Object_1430C9640_3;
struct Object_1430D0450;
struct Object_1430C9640_3
{
    void* p00;                              // 0x00
    void* ap08[1];                          // 0x08
    char _unk0x10[0x18];
    void* ap28[1];                          // 0x28
    char _unk0x30[0x18];
};
struct Object_1430C9640_2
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
    virtual void* Slot29(void*, void*, void*);
};
struct Object_1430C9640_1
{
    char _unk0x00[0xAB0];
    unsigned char nAB0;                     // 0xAB0
};
struct Object_1430C9640
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x12F];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x2F7];
    unsigned char n688;                     // 0x688
};
struct Object_1430D0450
{
    char _unk0x00[0x10];
    Object_1430C9640_2* p10;                // 0x10
    Object_1430C9640* p18;                  // 0x18
    Object_1430C9640_1* p20;                // 0x20
    char _unk0x28[0x2638];
    void* p2660;                            // 0x2660
    void* ap2668[1];                        // 0x2668
    char _unk0x2670[0x10];
    void* ap2680[1];                        // 0x2680
    char _unk0x2688[0x8];
    void* p2690;                            // 0x2690
    void* p2698;                            // 0x2698
    void* p26A0;                            // 0x26A0
    void* p26A8;                            // 0x26A8
    void* p26B0;                            // 0x26B0
    void* p26B8;                            // 0x26B8
    Object_1430C9640_3 at26C0[1];           // 0x26C0
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
bool sub_00000001430D0450(Object_1430D0450*);   // 0x00000001430D0450

// 0x00000001430C9640
void sub_00000001430C9640(Object_1430D0450* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p18->n390;
    void* pLocal2 = &pArg1->p18->n688;
    void* pLocal3 = &pArg1->p18->n260;
    void* pLocal4 = &pArg1->p20->nAB0;
    void* pLocal5;
    if (!pArg1->p2660 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal5, pLocal1, &pArg1->p2660)))
        return;
    if (sub_00000001430D0450(pArg1))
    {
        for (int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
        {
            void* pLocal7;
            if (!pArg1->ap2668[nLocal6] && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal7, pLocal3, &pArg1->ap2668[nLocal6])))
                return;
        }
    }
    void* pLocal8;
    if (!pArg1->ap2680[0] && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal8, pLocal3, &pArg1->ap2680[0])))
        return;
    void* pLocal9;
    if (!pArg1->ap2680[1] && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal9, pLocal3, &pArg1->ap2680[1])))
        return;
    void* pLocal10;
    if (!pArg1->p2690 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal10, pLocal3, &pArg1->p2690)))
        return;
    void* pLocal11;
    if (!pArg1->p2698 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal11, pLocal3, &pArg1->p2698)))
        return;
    void* pLocal12;
    if (!pArg1->p26A0 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal12, pLocal3, &pArg1->p26A0)))
        return;
    void* pLocal13;
    if (!pArg1->p26A8 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal13, pLocal4, &pArg1->p26A8)))
        return;
    void* pLocal14;
    if (!pArg1->p26B0 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal14, pLocal2, &pArg1->p26B0)))
        return;
    void* pLocal15;
    if (!pArg1->p26B8 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal15, pLocal3, &pArg1->p26B8)))
        return;
    for (unsigned int nLocal16 = 0; nLocal16 < 3; ++nLocal16)
    {
        void* pLocal17;
        if (!pArg1->at26C0[(unsigned long long)nLocal16].p00 && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal17, pLocal3, &pArg1->at26C0[(unsigned long long)nLocal16])))
            break;
        int nLocal18 = 4;
        for (int nLocal19 = 0; nLocal19 < nLocal18; ++nLocal19)
        {
            void* pLocal20;
            if (!(&pArg1->at26C0[(unsigned long long)nLocal16])->ap08[nLocal19] && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal20, pLocal3, &(&pArg1->at26C0[(unsigned long long)nLocal16])->ap08[nLocal19])))
                return;
            void* pLocal21;
            if (!(&pArg1->at26C0[(unsigned long long)nLocal16])->ap28[nLocal19] && !sub_000000014101F7F0((unsigned char*)pArg1->p10->Slot29(&pLocal21, pLocal1, &(&pArg1->at26C0[(unsigned long long)nLocal16])->ap28[nLocal19])))
                return;
        }
    }
}
