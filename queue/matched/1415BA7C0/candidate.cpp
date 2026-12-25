// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14055F7C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14055F7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBC30F];
    unsigned char nBC318;                   // 0xBC318
    char _unk0xBC319[0x3747];
    unsigned char nBFA60;                   // 0xBFA60
    char _unk0xBFA61[0x3747];
    unsigned char nC31A8;                   // 0xC31A8
    char _unk0xC31A9[0x947];
    unsigned char nC3AF0;                   // 0xC3AF0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_000000014AAE50F8[];   // 0x000000014AAE50F8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_000000014074B4B0(void*, void*);   // 0x000000014074B4B0
bool InFrontEnd();   // 0x000000014158F9C0
bool sub_000000014158FAC0();   // 0x000000014158FAC0
void sub_00000001415BB510(Object_14055F7C0*, unsigned char);   // 0x00000001415BB510
void sub_00000001415BC4A0(void*, unsigned char);   // 0x00000001415BC4A0
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
void* sub_00000001415BFA60(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001415BFA60
void* sub_00000001415BFD40(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001415BFD40
void* sub_00000001415C0020(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001415C0020
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x00000001415BA7C0
void sub_00000001415BA7C0(Object_14055F7C0* pArg1, void* pArg2, int nArg3, unsigned char nArg4, int* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    if (sub_0000000140363840(pArg2) > nullptr)
    {
        if (nArg4)
            sub_00000001415C2CC0(pArg5, g_000000014AAE50F8);
        int nLocal1 = 0;
        void* pLocal2 = sub_000000014074B4B0(pArg9, &nLocal1);
        int nLocal3 = 0;
        void* pLocal4 = sub_000000014074B4B0(pArg8, &nLocal3);
        int nLocal5 = 0;
        void* pLocal6 = sub_000000014074B4B0(pArg7, &nLocal5);
        int nLocal7 = 0;
        void* pLocal8 = sub_000000014074B4B0(pArg6, &nLocal7);
        LogWrite((char const*)"Chat Reporting", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatData.cpp", 126, (char const*)"Chat Data: account id: %lu | character id: %lu | chat epoch: %lu | reporting id: %lu", pLocal8, pLocal6, pLocal4, pLocal2);
        void* pLocal9 = bcFromSeconds((void*)(long long)(sub_000000014158FAC0() ? 60 : 10));
        void* pLocal10 = sub_00000001403EE5A0();
        void* pLocal11 = sub_00000001415BF810(pLocal10, pLocal9);
        sub_00000001415BC4A0(pArg1, nArg4);
        void* pLocal12 = &pArg1->n08;
        sub_00000001415C0020(pLocal12, pArg2, &nArg3, &pLocal11, &nArg4, pArg5, pArg6, pArg7, pArg8, pArg9, &pArg10);
        if (!InFrontEnd())
        {
            void* pLocal13 = &pArg1->nBC318;
            sub_00000001415BFD40(pLocal13, pArg2, &nArg3, &pLocal11, &nArg4, pArg5, pArg6, pArg7, pArg8, pArg9, &pArg10);
            if (nArg4)
            {
                void* pLocal14 = &pArg1->nC31A8;
                sub_00000001415BFA60(pLocal14, pArg2, &nArg3, &pLocal11, &nArg4, pArg5, pArg6, pArg7, pArg8, pArg9, &pArg10);
            }
            else
            {
                void* pLocal15 = &pArg1->nBFA60;
                sub_00000001415BFD40(pLocal15, pArg2, &nArg3, &pLocal11, &nArg4, pArg5, pArg6, pArg7, pArg8, pArg9, &pArg10);
            }
        }
        sub_00000001415BB510(pArg1, 1);
        void* pLocal16;
        if (pArg1->nC3AF0 || (pLocal16 = sub_000000014055F7C0(pArg1), sub_0000000143C63400(pArg5, pLocal16)) || *pArg5 == 9)
        {
            Object_140356B90 tLocal17;
            ((UISystem*)sub_0000000140355A80(&tLocal17, sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"ChatEntryPushed", (void*)15)))->Broadcast();
            sub_0000000140356B90(&tLocal17);
        }
    }
    sub_0000000140356AD0(pArg5);
    sub_00000001404B6510(pArg6);
    sub_00000001404B6510(pArg7);
    sub_00000001404B6510(pArg8);
    sub_00000001404B6510(pArg9);
}
