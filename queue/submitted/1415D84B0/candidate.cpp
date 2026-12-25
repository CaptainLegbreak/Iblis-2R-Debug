// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415D8EF0;
struct Object_1415D8F30;
struct Object_1415D84B0;
struct Object_1415D84B0_1;
struct Object_1415D84B0_2;
struct Object_1415D84B0_3;
struct Object_1415D84B0
{
    long long _unk0x00[22];
};
struct Object_1415D84B0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x9F];
    unsigned char n154;                 // 0x154
    char _unk0x155[0xA0];
    unsigned char n1F5;                 // 0x1F5
};
struct Object_1415D84B0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_1415D84B0_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int sub_00000001415D8EF0(Object_1415D8EF0*);   // 0x00000001415D8EF0
void sub_00000001415D8F30(Object_1415D8F30*, int, void*);   // 0x00000001415D8F30
void sub_00000001415D96E0(void*, int, void*);   // 0x00000001415D96E0
void* sub_00000001415D9960(void*);   // 0x00000001415D9960
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00

// 0x00000001415D84B0
void* sub_00000001415D84B0(Object_1415D84B0_1* pArg1, void* pArg2)
{
    Object_1415D84B0 tLocal1;
    sub_00000001415D96E0(&tLocal1, pArg1->nB0, &pArg1->nB4);
    Object_1415D84B0_2 tLocal2;
    sub_000000014069E3F0(pArg1, &tLocal2.n10);
    sub_000000014041E570((Object_14041E570_1*)(&tLocal2.n10), (Object_14041E570*)(&tLocal2));
    void* pLocal4;
    void* pLocal3 = sub_000000014041E630((Object_14041E630_1*)(&tLocal2.n10), (Object_14041E630*)(&pLocal4));
    float fLocal5 = sub_000000014069E380(pArg1);
    void* pLocal6 = sub_00000001415D9960(&tLocal1);
    void* pLocal7 = sub_000000014033DC20(&pArg1->n88);
    tLocal2.p08 = sub_00000001416D2A00(pLocal7, pLocal6, fLocal5, pLocal3);
    int nLocal8;
    int nLocal9;
    if (pArg1->n1F5 && (*(int*)((char*)&tLocal2 + 8) > nLocal8 || *(int*)((char*)&tLocal2 + 12) > nLocal9))
    {
        sub_00000001415D8F30((Object_1415D8F30*)(&tLocal1), pArg1->nB0, &pArg1->n154);
        void* pLocal11;
        void* pLocal10 = sub_000000014041E630((Object_14041E630_1*)(&tLocal2.n10), (Object_14041E630*)(&pLocal11));
        float fLocal12 = sub_000000014069E380(pArg1);
        void* pLocal13 = sub_00000001415D9960(&tLocal1);
        void* pLocal14 = sub_000000014033DC20(&pArg1->n88);
        void* pLocal15 = sub_00000001416D2A00(pLocal14, pLocal13, fLocal12, pLocal10);
        tLocal2.p08 = pLocal15;
    }
    if (((Object_1415D84B0_3*)sub_00000001415D9960(&tLocal1))->n28 == 1)
    {
        tLocal2.n00 += (nLocal8 - *(int*)((char*)&tLocal2 + 8)) / 2;
    }
    else
    {
        if (((Object_1415D84B0_3*)sub_00000001415D9960(&tLocal1))->n28 == 2)
        {
            tLocal2.n00 += nLocal8 - *(int*)((char*)&tLocal2 + 8);
        }
    }
    if (((Object_1415D84B0_3*)sub_00000001415D9960(&tLocal1))->n2C == 1)
    {
        tLocal2.n04 += (nLocal9 - *(int*)((char*)&tLocal2 + 12)) / 2;
    }
    else
    {
        if (((Object_1415D84B0_3*)sub_00000001415D9960(&tLocal1))->n2C == 2)
        {
            tLocal2.n04 += nLocal9 - *(int*)((char*)&tLocal2 + 12);
        }
    }
    sub_000000014040D670((Object_14040D670*)pArg2, (void*)(*(long long*)((char*)&tLocal2 + 0)), tLocal2.p08);
    sub_00000001415D8EF0((Object_1415D8EF0*)(&tLocal1));
    return pArg2;
}
