// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2400;
struct Object_1444F2400_1;
struct Object_1444F2400_2;
struct Object_1444F2400_3;
struct Object_1444F2400_4;
struct Object_1444F2400_5;
struct Object_1444F2400_6;
struct Object_1444F2400_7;
struct Object_1444F2400_8;
struct Object_1444F2400_8
{
    char _unk0x00[0x3];
};
struct Object_1444F2400_7
{
    char _unk0x00[0x10];
};
struct Object_1444F2400_6
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_1444F2400_5
{
    char _unk0x00[0xC];
};
struct Object_1444F2400_4
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x8];
};
#pragma pack(push, 1)
struct Object_1444F2400_3
{
    char _unk0x00[0x7A3];
    Object_1444F2400_8 at7A3[1];            // 0x7A3
    char _unk0x7A6[0x3];
    short an7A9[1];                         // 0x7A9
    char _unk0x7AB[0x2];
    unsigned char an7AD[1];                 // 0x7AD
};
#pragma pack(pop)
struct Object_1444F2400_2
{
    char _unk0x00[0x3190];
    Object_1444F2400_7 at3190[1];           // 0x3190
    char _unk0x31A0[0x10];
    Object_1444F2400_5 at31B0[1];           // 0x31B0
    char _unk0x31BC[0xC];
    void* ap31C8[1];                        // 0x31C8
};
struct Object_1444F2400_1
{
    void* ap00[1];                          // 0x00
};
struct Object_1444F2400
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
    char _unk0x370[0xDF8];
    Object_1444F2400_3* p1168;              // 0x1168
};

void sub_00000001443B72F0(void*, void*);   // 0x00000001443B72F0
void sub_00000001443B7460(void*, void*);   // 0x00000001443B7460
void sub_00000001443B7550(void*, void*);   // 0x00000001443B7550
void sub_00000001444EE730(void*, int);   // 0x00000001444EE730
void sub_00000001444EE760(void*, int, int);   // 0x00000001444EE760
void sub_000000014450E720(void*, bool*, int*);   // 0x000000014450E720

// 0x00000001444F2400
void sub_00000001444F2400(Object_1444F2400* pArg1, void* pArg2, Object_1444F2400_2* pArg3)
{
    sub_00000001444EE760(pArg2, pArg1->n36C < 3 ? pArg1->n36C : 3, 2);
    if (pArg1->n36C >= 3)
        sub_00000001444EE730(pArg2, pArg1->n36C == 4 ? 1 : 0);
    if (pArg1->n36C == 4)
    {
        int nLocal1 = 0;
        int nLocal2;
        for (; nLocal1 < 2; ++nLocal1)
        {
            Object_1444F2400_1 tLocal3;
            sub_00000001443B7550(&pArg3->ap31C8[nLocal1], &tLocal3);
            nLocal2 = 0;
            for (; nLocal2 < 1; ++nLocal2)
            {
                sub_000000014450E720(pArg2, (bool*)((long long)(&pArg1->p1168->an7AD[nLocal1]) + (long long)nLocal2), (int*)(&tLocal3.ap00[nLocal2]));
            }
        }
        nLocal1 = 0;
        for (; nLocal1 < 2; ++nLocal1)
        {
            Object_1444F2400_4 tLocal4;
            sub_00000001443B7460(&pArg3->at31B0[nLocal1], &tLocal4);
            nLocal2 = 0;
            for (; nLocal2 < 2; ++nLocal2)
            {
                sub_000000014450E720(pArg2, (bool*)((long long)(&pArg1->p1168->an7A9[nLocal1]) + (long long)nLocal2), (int*)(&tLocal4.ap00[nLocal2]));
            }
        }
        nLocal1 = 0;
        for (; nLocal1 < 2; ++nLocal1)
        {
            Object_1444F2400_6 tLocal5;
            sub_00000001443B72F0(&pArg3->at3190[nLocal1], &tLocal5);
            nLocal2 = 0;
            for (; nLocal2 < 3; ++nLocal2)
            {
                sub_000000014450E720(pArg2, (bool*)((long long)(&pArg1->p1168->at7A3[nLocal1]) + (long long)nLocal2), (int*)(&tLocal5.ap00[nLocal2]));
            }
        }
    }
}
