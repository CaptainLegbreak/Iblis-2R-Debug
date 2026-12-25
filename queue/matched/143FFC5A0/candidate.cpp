// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408CD260;
struct Object_143FFC5A0;
struct Object_143FFC5A0_1;
struct Object_143FFC5A0_10;
struct Object_143FFC5A0_2;
struct Object_143FFC5A0_3;
struct Object_143FFC5A0_4;
struct Object_143FFC5A0_5;
struct Object_143FFC5A0_6;
struct Object_143FFC5A0_7;
struct Object_143FFC5A0_8;
struct Object_143FFC5A0_9;
struct Object_143FFE200;
struct Object_143FFE220;
struct Object_143FFC5A0_10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143FFC5A0_9
{
    void* _unk0x00[2];
};
struct Object_143FFC5A0_8
{
    void* _unk0x00[2];
};
struct Object_143FFC5A0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143FFC5A0_6
{
    void* _unk0x00[4];
};
struct Object_143FFC5A0_5
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x9F];
    int n350;                               // 0x350
};
struct Object_143FFC5A0_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143FFC5A0_3
{
    void* _unk0x00[2];
};
struct Object_143FFC5A0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143FFC5A0_1
{
    void* _unk0x00[2];
};
struct Object_143FFC5A0
{
    char _unk0x00[0x60];
};
struct Object_1408CD260
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* operator new(unsigned long long);   // 0x0000000140367000
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void sub_00000001415A4BA0(void*);   // 0x00000001415A4BA0
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void* sub_00000001415F2A00(void*, void*, void*);   // 0x00000001415F2A00
void* sub_0000000143FFD490(void*, void*);   // 0x0000000143FFD490
void* sub_0000000143FFD580(void*, void*);   // 0x0000000143FFD580
void* sub_0000000143FFD9B0(void*, void*);   // 0x0000000143FFD9B0
void* sub_0000000143FFE200(Object_143FFE200*);   // 0x0000000143FFE200
void sub_0000000143FFE220(Object_143FFE220*, unsigned char);   // 0x0000000143FFE220
void sub_0000000143FFE240(void*, void*);   // 0x0000000143FFE240
void* sub_0000000143FFE6F0(void*);   // 0x0000000143FFE6F0
bool sub_0000000143FFE790(void*);   // 0x0000000143FFE790
bool sub_0000000143FFE7D0(void*);   // 0x0000000143FFE7D0
void* sub_0000000143FFE920(void*);   // 0x0000000143FFE920

// 0x0000000143FFC5A0
void sub_0000000143FFC5A0(Object_143FFC5A0_5* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_143FFC5A0 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"AgreementText%u", sub_0000000143FFE920(pArg2));
    Object_1408CD260* pLocal2 = nullptr;
    Object_143FFE200* pLocal3 = nullptr;
    int nLocal4;
    if (sub_0000000143FFE790(pArg2))
        nLocal4 = 0;
    else
    {
        void* pLocal5 = *(void**)sub_0000000143FFE6F0(pArg2);
        void* pLocal6 = *(void**)sub_0000000143FFE6F0(pArg2);
        Object_143FFC5A0_1 tLocal7;
        Object_143FFC5A0_2* pLocal8 = (Object_143FFC5A0_2*)GetRect(pLocal6, &tLocal7);
        Object_143FFC5A0_3 tLocal9;
        nLocal4 = ((Object_143FFC5A0_4*)GetRect(pLocal5, &tLocal9))->n0C + pLocal8->n04;
    }
    int nLocal10 = nLocal4;
    if (!sub_0000000143FFE7D0(pArg6))
    {
        void* pLocal11 = operator new(0x7B8);
        Object_143FFE200* pLocal12;
        if (pLocal11)
        {
            void* pLocal13 = sub_000000014033DC20(&tLocal1);
            pLocal12 = (Object_143FFE200*)sub_00000001415F2A00(pLocal11, pLocal13, pArg1);
        }
        else
            pLocal12 = nullptr;
        pLocal3 = pLocal12;
        Object_143FFC5A0_6 tLocal14;
        Object_143FFC5A0_6* pLocal15 = &tLocal14;
        void* pLocal16 = sub_0000000143FFD9B0(pLocal15, pArg6);
        sub_0000000143FFE240(pLocal3, pLocal16);
        Object_143FFC5A0_7 tLocal17;
        tLocal17.n00 = 0;
        tLocal17.n04 = nLocal10;
        sub_00000001415B0AE0(pLocal3, &tLocal17);
        pLocal2 = (Object_1408CD260*)sub_0000000143FFE200(pLocal3);
        sub_00000001408CD260(pLocal2, 0);
        Object_143FFC5A0_8 tLocal18;
        sub_000000014040D610(&tLocal18, 0, 0, nArg5, 0);
        sub_00000001415B0A30(pLocal2, &tLocal18);
    }
    else
    {
        void* pLocal19 = operator new(560);
        Object_1408CD260* pLocal20;
        if (pLocal19)
        {
            void* pLocal21 = sub_000000014033DC20(&tLocal1);
            pLocal20 = (Object_1408CD260*)Control_14064A530(pLocal19, pLocal21, pArg1);
        }
        else
            pLocal20 = nullptr;
        pLocal2 = pLocal20;
        Object_143FFC5A0_9 tLocal22;
        sub_000000014040D610(&tLocal22, 0, nLocal10, nArg5, 0);
        sub_00000001415B0A30(pLocal2, &tLocal22);
    }
    sub_0000000143FFE220((Object_143FFE220*)pLocal2, 1);
    sub_000000014069E570((Object_14069E570*)pLocal2, (Object_14069E570_1*)(&pArg1->n2B0));
    if (nArg4 != 0)
    {
        int nLocal23 = pArg1->n350 - (nArg4 << 1);
        ((Object_143FFC5A0_10*)sub_000000014069E520((Object_14069E520*)pLocal2))->n04 = nLocal23;
    }
    sub_00000001415D8460(pLocal2, pArg3);
    pLocal2->Slot2();
    pLocal2->Slot1();
    sub_0000000143FFE220((Object_143FFE220*)pLocal2, 0);
    if (pLocal3)
    {
        void* pLocal24;
        void* pLocal25 = sub_000000014069E4D0(pLocal2, &pLocal24);
        sub_00000001415B0B50(pLocal3, pLocal25);
        sub_0000000143FFD580(pArg2, &pLocal3);
    }
    else
        sub_0000000143FFD490(pArg2, &pLocal2);
    sub_00000001415A4BA0(pArg6);
    sub_0000000140572060(&tLocal1);
}
