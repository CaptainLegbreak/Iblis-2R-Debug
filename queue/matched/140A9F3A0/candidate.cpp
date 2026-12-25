// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AC87D0_1;
struct Object_140AC9940_1;
struct Object_140A9F3A0;
struct Object_140A9F3A0_1;
struct Object_140A9F3A0_2;
struct Object_140A9F3A0_3;
struct Object_140A9F3A0_4;
struct Object_140A9F3A0_5;
struct Object_140A9F3A0_6;
struct Object_140A9F3A0_7;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9F3A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x109F];
    unsigned char n1158;                // 0x1158
    char _unk0x1159[0x17];
    void* p1170;                        // 0x1170
    unsigned char n1178;                // 0x1178
};
struct Object_140A9F3A0_1
{
    void* _unk0x00[4];
};
struct Object_140A9F3A0_2
{
    short n00;                          // 0x00
};
struct Object_140A9F3A0_3
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140A9F3A0_4
{
    short n00;                          // 0x00
};
struct Object_140A9F3A0_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
};
struct Object_140A9F3A0_6
{
    int n00;                            // 0x00
};
struct Object_140A9F3A0_7
{
    int n00;                            // 0x00
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948170(void*);   // 0x0000000140948170
void* sub_0000000140AACA50(void*, unsigned char, void*, void*);   // 0x0000000140AACA50
void sub_0000000140ABBF50(void*, void*);   // 0x0000000140ABBF50
void* sub_0000000140ABC7D0(void*, void*);   // 0x0000000140ABC7D0
void* sub_0000000140AC87D0(Object_140AC87D0_1*);   // 0x0000000140AC87D0
void* sub_0000000140AC8BA0(void*);   // 0x0000000140AC8BA0
bool sub_0000000140AC97B0(void*);   // 0x0000000140AC97B0
void* sub_0000000140AC9940(Object_140AC9940_1*);   // 0x0000000140AC9940
void sub_0000000140ACF6A0(void*, void*);   // 0x0000000140ACF6A0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A9F3A0
void DATATBLS_LoadMonSeqTxt(unsigned char nArg1)
{
    Object_140A9F3A0* pLocal1 = (Object_140A9F3A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"sequence", 17, 0, 0, &pLocal1->p1170},
        {"mode", 13, 0, 2, &pLocal1->nB8},
        {"frame", 4, 0, 3, nullptr},
        {"dir", 4, 0, 4, nullptr},
        {"event", 4, 0, 5, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1170 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xBE3);
    Object_140A9F3A0_1 tLocal2;
    sub_0000000140ABBF50(&pLocal1->n1158, sub_0000000140AACA50(&tLocal2, nArg1, (void*)"monseq", aLocal3));
    sub_0000000140948170(&tLocal2);
    if (sub_0000000140AC97B0(&pLocal1->n1158))
    {
        return;
    }
    void* pLocal4 = &pLocal1->n1178;
    sub_0000000140ACF6A0(pLocal4, (void*)(long long)(((Object_140A9F3A0_2*)sub_0000000140AC87D0((Object_140AC87D0_1*)(&pLocal1->n1158)))->n00 + 1));
    void* pLocal5 = &pLocal1->n1158;
    Object_140A9F3A0_3* pLocal6 = (Object_140A9F3A0_3*)sub_0000000140AC8BA0(pLocal5);
    void* pLocal7 = sub_0000000140AC9940((Object_140AC9940_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_140A9F3A0_3*)(&pLocal6->n06))
    {
        Object_140A9F3A0_4* pLocal8 = (Object_140A9F3A0_4*)pLocal6;
        int nLocal9 = pLocal8->n00;
        void* pLocal10 = &pLocal1->n1178;
        if (!((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal10, (void*)(long long)nLocal9))->p00)
        {
            void* pLocal11 = &pLocal1->n1178;
            ((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal11, (void*)(long long)nLocal9))->p00 = pLocal8;
        }
        void* pLocal12 = &pLocal1->n1178;
        Object_140A9F3A0_6* pLocal13 = (Object_140A9F3A0_6*)(&((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal12, (void*)(long long)nLocal9))->n08);
        ++pLocal13->n00;
        void* pLocal14 = &pLocal1->n1178;
        Object_140A9F3A0_7* pLocal15 = (Object_140A9F3A0_7*)(&((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal14, (void*)(long long)nLocal9))->n0C);
        ++pLocal15->n00;
        void* pLocal16 = &pLocal1->n1178;
        ((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal16, (void*)(long long)nLocal9))->n10 = 256;
    }
}
