// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416983C0;
struct Object_1416983C0_1;
struct Object_1416983C0_2;
struct Object_1416983C0_3;
struct Object_1416983C0_4;
struct Object_1416983C0_5;
struct Object_1416983C0_6;
struct Object_1416983C0_7;
struct Object_1416983C0
{
    void* _unk0x00[2];
};
struct Object_1416983C0_1
{
    char _unk0x00[0x580];
    void* p580;                         // 0x580
    unsigned char n588;                 // 0x588
};
struct Object_1416983C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416983C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416983C0_4
{
    void* _unk0x00[2];
};
struct Object_1416983C0_5
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_1416983C0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416983C0_7
{
    int n00;                            // 0x00
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460

// 0x00000001416983C0
float sub_00000001416983C0(Object_1416983C0_1* pArg1, Object_1416983C0_6 tArg2)
{
    Object_1416983C0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    void* pLocal2 = pArg1->p580;
    Object_1416983C0_2 tLocal3;
    sub_000000014069E460(pLocal2, (void**)(&tLocal3));
    Object_1416983C0_3 tLocal4;
    sub_000000014041E570((Object_14041E570_1*)(&tLocal1), (Object_14041E570*)(&tLocal4));
    Object_1416983C0_4 tLocal6;
    void* pLocal5 = sub_00000001403576C0((Object_1403576C0_1*)(&tLocal4), (Object_1403576C0_2*)sub_000000014041E630((Object_14041E630_1*)(&tLocal1), (Object_14041E630*)(&tLocal6)));
    Object_1416983C0_5 tLocal7;
    *(long long*)((char*)&tLocal7 + 0) = (long long)sub_0000000140357670((Object_140357670_1*)(&pLocal5), (Object_140357670_2*)(&tLocal3));
    float fLocal10;
    if (pArg1->n588)
    {
        int nLocal8 = tArg2.n00 - tLocal3.n00 / 2;
        int nLocal9 = ((Object_1416983C0_7*)sub_0000000140352A80(&nLocal8, &tLocal4, &tLocal7))->n00;
        fLocal10 = (float)(nLocal9 - tLocal4.n00) / (float)(*(int*)((char*)&tLocal7 + 0) - tLocal4.n00);
    }
    else
    {
        int nLocal11 = tArg2.n04 - tLocal3.n04 / 2;
        int nLocal12 = ((Object_1416983C0_7*)sub_0000000140352A80(&nLocal11, &tLocal4.n04, &tLocal7.n04))->n00;
        fLocal10 = (float)(nLocal12 - tLocal4.n04) / (float)(tLocal7.n04 - tLocal4.n04);
    }
    return fLocal10;
}
