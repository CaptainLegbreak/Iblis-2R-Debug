// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141565E70;
struct Object_143DBD010;
struct Object_143DBD010_1;
struct Object_143DBD010_2;
struct Object_143DBD010_3;
struct Object_143DBD010_4;
struct Object_143DBD010_5;
struct Object_143DBD010_6;
struct Object_143DBD010_7;
struct Object_143DBD010_8;
struct Object_143DBD010_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                             // 0x1D0
};
struct Object_143DBD010_7
{
    void* _unk0x00[6];
};
struct Object_143DBD010_6
{
    char _unk0x00[0x20];
};
struct Object_143DBD010_5
{
    char _unk0x00[0x58];
};
struct Object_143DBD010_4
{
    unsigned char n00;                      // 0x00
};
struct Object_143DBD010_3
{
    void* _unk0x00[3];
};
struct Object_143DBD010_2
{
    void* _unk0x00[2];
};
struct Object_143DBD010_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143DBD010
{
    Object_143DBD010_1* p00;                // 0x00
    char _unk0x08[0x340];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x7];
    unsigned char n350;                     // 0x350
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_0000000141565E70(Object_141565E70*, unsigned char, int);   // 0x0000000141565E70
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143C5BD60(void*);   // 0x0000000143C5BD60
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143CD6CC0(void*, void*);   // 0x0000000143CD6CC0
bool sub_0000000143D1BA70(void*, void*, void*, void*);   // 0x0000000143D1BA70
bool sub_0000000143D1EB40(void*, void*, void*);   // 0x0000000143D1EB40
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_0000000143DBEC60(void*);   // 0x0000000143DBEC60
void* sub_0000000143DC0DF0(void*);   // 0x0000000143DC0DF0
void* sub_0000000143DC10C0(void*, void*, void*, void*);   // 0x0000000143DC10C0
void sub_0000000143DC12D0(void*, void*, unsigned char);   // 0x0000000143DC12D0
void* sub_0000000143DC1BB0(void*, void*);   // 0x0000000143DC1BB0
void sub_0000000143DC1FB0(void*);   // 0x0000000143DC1FB0
void* sub_0000000143DC3F80(void*);   // 0x0000000143DC3F80
void* sub_0000000143DC3FC0(void*);   // 0x0000000143DC3FC0
void sub_0000000143DC4010(void*);   // 0x0000000143DC4010
void* sub_0000000143DC40C0(void*);   // 0x0000000143DC40C0
void* sub_0000000143DC4110(void*);   // 0x0000000143DC4110
void* sub_0000000143DC4270(void*);   // 0x0000000143DC4270
bool sub_0000000144A005C0(void*);   // 0x0000000144A005C0
void* sub_0000000144A00940(void*, void*);   // 0x0000000144A00940
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143DBD010
void sub_0000000143DBD010(Object_143DBD010* pArg1, void* pArg2)
{
    Object_141565E70* pLocal1 = (Object_141565E70*)(&pArg1->n348);
    if (sub_0000000141565E70(pLocal1, 0, 5))
    {
        sub_0000000143DC4010(&pArg1->n350);
        if (pArg1->p00)
        {
            void* pLocal2 = sub_0000000143DBEC60(pArg1->p00);
            if (sub_0000000144A005C0(pLocal2))
            {
                Object_143DBD010_2 tLocal3;
                sub_0000000143DA7BB0(&tLocal3);
                Object_143DBD010_3 tLocal4;
                sub_0000000143DC1BB0(&tLocal4, sub_0000000144A00940(pLocal2, &tLocal3));
                Object_143DBD010_4 tLocal5 = {};
                unsigned char nLocal6 = tLocal5.n00;
                unsigned char nLocal7 = nLocal6;
                void* pLocal8 = sub_0000000143DC4110(&tLocal4);
                void* pLocal9 = sub_0000000143DC3FC0(&tLocal4);
                sub_0000000143DC12D0(pLocal9, pLocal8, nLocal7);
                Buffer tLocal10;
                InlineString16(&tLocal10);
                Object_143DBD010_3* pLocal11 = &tLocal4;
                Object_143DBD010_5* pLocal12 = (Object_143DBD010_5*)sub_0000000143DC3FC0(pLocal11);
                for (Object_143DBD010_5* pLocal13 = (Object_143DBD010_5*)sub_0000000143DC4110(pLocal11); pLocal12 != pLocal13; ++pLocal12)
                {
                    Object_143DBD010_5* pLocal14 = pLocal12;
                    Object_143DBD010_6 tLocal15;
                    sub_0000000144B4B120(&tLocal15);
                    sub_0000000143CA1230(&tLocal15, (int)sub_0000000143DC4270(pLocal14));
                    void* pLocal16 = &pArg1->p00->nF0;
                    Object_143DBD010_7 tLocal17;
                    void* pLocal18 = sub_0000000143C7A790(&tLocal17, 0);
                    bool bLocal19 = sub_0000000143D1BA70(pLocal16, &tLocal15, &tLocal10, pLocal18);
                    sub_0000000143C7C260(&tLocal17);
                    if (bLocal19)
                    {
                        Object_143DBD010_8* pLocal20 = (Object_143DBD010_8*)sub_0000000143DC0DF0(&pArg1->n350);
                        sub_0000000143CD6CC0(&pLocal20->n00, &tLocal10);
                        pLocal20->p1D0 = sub_0000000143DC4270(pLocal14);
                        void* pLocal21 = &pArg1->p00->nF0;
                        sub_0000000143D1EB40(pLocal21, &tLocal15, &pLocal20->n50);
                    }
                    sub_0000000144B4B170(&tLocal15);
                }
                FreeBuffer(tLocal10);
                sub_0000000143DC1FB0(&tLocal4);
                sub_00000001416FDD60(&tLocal3);
            }
        }
    }
    void* pLocal22 = sub_0000000143DC40C0(&pArg1->n350);
    void* pLocal23 = sub_0000000143DC3F80(&pArg1->n350);
    void* pLocal24 = sub_0000000143C5BD60(pArg2);
    sub_0000000143DC10C0(pArg2, pLocal24, pLocal23, pLocal22);
}
