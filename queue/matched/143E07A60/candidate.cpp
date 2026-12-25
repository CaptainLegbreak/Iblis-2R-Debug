// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E07A60;
struct Object_143E07A60_1;
struct Object_143E07A60_2;
struct Object_143E07A60_3;
struct Object_143E07A60_4;
struct sub_0000000143CA1600_Record;
struct Object_143E07A60_4
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E07A60_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E07A60_2
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_143E07A60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
};
struct Object_143E07A60
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA2300(void*, void*, void*);   // 0x0000000143CA2300
void sub_0000000143CC69D0(void*, unsigned char, void*, int);   // 0x0000000143CC69D0
int sub_0000000143CD3C10(void*, void*);   // 0x0000000143CD3C10
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143E07180(void*);   // 0x0000000143E07180
void* sub_0000000143E092A0(void*, int);   // 0x0000000143E092A0
int sub_0000000143E092E0(void*);   // 0x0000000143E092E0

// 0x0000000143E07A60
void sub_0000000143E07A60(Object_143E07A60_1* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    Object_143E07A60* pLocal1 = (Object_143E07A60*)sub_0000000143DEB350(&pArg1->n08);
    Object_143E07A60_2* pLocal2 = (Object_143E07A60_2*)sub_0000000143DEA3C0(&pArg1->n40);
    Buffer tLocal3;
    InlineString16(&tLocal3);
    sub_00000001404109E0(&tLocal3, (void*)"Got Callback From Leaderboard Get Rank Id: error %llu", nArg2);
    sub_0000000143CA1600_Record* pLocal4 = sub_0000000143CA1600();
    sub_0000000143CA2300(pLocal4, (void*)4, &tLocal3);
    if (nArg2 == 0)
    {
        if (sub_0000000143E092E0(pArg4) > 0)
        {
            void* pLocal5 = &pArg1->n58;
            void* pLocal6 = &pLocal1->n54;
            int nLocal7 = 0;
            int nLocal8 = sub_0000000143CD3C10(pLocal6, &nLocal7);
            void* pLocal9 = sub_0000000143E092A0(pArg4, 0);
            sub_0000000143CC69D0(pLocal5, nArg3, pLocal9, nLocal8);
            pLocal2->pB0 = sub_0000000143E07180(sub_0000000143E092A0(pArg4, 0));
            pArg1->n50 = 1;
        }
        else
        {
            ((Object_143E07A60_3*)sub_0000000143DEA230(&pArg1->n40))->n28 = 20;
            pArg1->n18 = 3;
        }
    }
    else
    {
        ((Object_143E07A60_4*)sub_0000000143DEA230(&pArg1->n40))->n28 = 19;
        pArg1->n18 = 3;
    }
    FreeBuffer(tLocal3);
}
