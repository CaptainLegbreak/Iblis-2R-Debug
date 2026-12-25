// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141697CE0;
struct Object_141697CE0_1;
struct Object_141697CE0_2;
struct UISystem;
struct Object_141697CE0_2
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_141697CE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141697CE0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x548];
    void* p580;                             // 0x580
    unsigned char n588;                     // 0x588
    char _unk0x589[0x7];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x87];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x9F];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x3];
    unsigned char n6BC;                     // 0x6BC
    char _unk0x6BD[0x3];
    unsigned char n6C0;                     // 0x6C0
    char _unk0x6C1[0x3];
    int n6C4;                               // 0x6C4
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* sub_0000000140FAE550(void*);   // 0x0000000140FAE550
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000141697F10(void*);   // 0x0000000141697F10

// 0x0000000141697CE0
void sub_0000000141697CE0(Object_141697CE0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    nArg2 = *(int*)sub_0000000140352A80(&nArg2, &pArg1->n6BC, sub_00000001403BE3A0(&pArg1->n6C0, &pArg1->n6B8));
    if (pArg1->n6C4 != nArg2)
    {
        pArg1->n6C4 = nArg2;
        float fLocal1 = sub_0000000141697F10(pArg1);
        if (pArg1->p580)
        {
            void* pLocal2 = pArg1->p580;
            Object_141697CE0_1 tLocal3;
            sub_0000000140728570(pLocal2, &tLocal3);
            Object_141697CE0_2 tLocal4;
            GetRect(pArg1, &tLocal4);
            Object_141697CE0_2* pLocal5 = &tLocal4;
            if (pArg1->n588)
                tLocal3.n00 = (int)(fLocal1 * (float)(pLocal5->n08 - sub_0000000140847840(pArg1->p580)));
            else
                tLocal3.n04 = (int)(fLocal1 * (float)(pLocal5->n0C - sub_00000001408DC000(pArg1->p580)));
            void* pLocal6 = pArg1->p580;
            sub_00000001415B0AE0(pLocal6, &tLocal3);
        }
        void* pLocal7 = sub_0000000140FAE550(pArg1->p30);
        if (pLocal7)
            sub_00000001416172B0(pLocal7, fLocal1, nArg3);
        if ((sub_0000000140699710(&pArg1->n590) ? true : false) && (sub_0000000140699710(&pArg1->n618) ? true : false) && nArg4)
            ((UISystem*)(&pArg1->n590))->Broadcast();
    }
}
