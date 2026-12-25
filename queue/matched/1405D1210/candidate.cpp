// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D1210;
struct Object_1405D1210_1;
struct Object_1405D1210_2;
struct Object_1405D1210_3;
struct Object_1405D1210_3
{
    void* _unk0x00[3];
};
struct Object_1405D1210_2
{
    char _unk0x00[0x23280];
    unsigned char n23280;                   // 0x23280
};
struct Object_1405D1210_1
{
    virtual void Slot0();
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405D1210
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
bool sub_00000001405D1180(void*, void*);   // 0x00000001405D1180
void* sub_00000001405D4D50(void*, void*, void*, void*, void*);   // 0x00000001405D4D50
void* sub_00000001405D74C0(void*);   // 0x00000001405D74C0
void* sub_00000001405D85D0(void*);   // 0x00000001405D85D0
void sub_00000001405D9980(void*);   // 0x00000001405D9980
void* sub_00000001405DDA60(void*);   // 0x00000001405DDA60
void* sub_00000001405DE090(void*);   // 0x00000001405DE090
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
void* sub_00000001405DF220(void*);   // 0x00000001405DF220
void sub_00000001405DF910(void*, void*);   // 0x00000001405DF910

// 0x00000001405D1210
void sub_00000001405D1210(Object_1405D1210_1* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_1405D1210* pLocal1 = (Object_1405D1210*)sub_00000001405D74C0(&pArg1->n130);
    pLocal1->n00 = nArg2;
    void* pLocal2 = &pLocal1->n08;
    int nLocal3 = nArg3;
    sub_00000001404109E0(pLocal2, (void*)"%s\t[%3u bytes]\t%s", nArg2 == 1 ? (void*)"[Sent]    " : (void*)"[Received]", nLocal3, pArg4);
    void* pLocal4 = &pLocal1->n08;
    sub_00000001405DED50(pLocal4, 10, 32);
    if (sub_00000001405D1180(pArg1, pLocal1))
    {
        void* pLocal5 = &pArg1->n46648;
        int nLocal6 = (int)((char*)sub_00000001405DF220(&pArg1->n130) - 1);
        sub_000000014059C6E0(pLocal5, &nLocal6);
    }
    if (sub_00000001405DF220(&pArg1->n130) > (void*)0xBB8)
    {
        unsigned char nLocal7;
        void* pLocal8 = sub_00000001405D85D0(&nLocal7);
        void* pLocal9 = sub_00000001405DE090(&pArg1->n130);
        void* pLocal10 = &((Object_1405D1210_2*)sub_00000001405DDA60(&pArg1->n130))->n23280;
        Object_1405D1210_3 tLocal11;
        void* pLocal12 = sub_00000001405D4D50(&tLocal11, pLocal10, pLocal9, pLocal8, nullptr);
        sub_00000001405DF910(pLocal12, &pArg1->n130);
        sub_00000001405D9980(&tLocal11);
        pArg1->Slot0();
    }
}
