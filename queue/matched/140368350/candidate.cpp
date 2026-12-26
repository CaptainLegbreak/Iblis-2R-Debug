// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_1414A0620_1;
struct Object_1414A0620_2;
struct Object_140368350;
struct Object_140368350_1;
struct Object_140368350_2;
struct Object_140368350
{
    Object_140368350() = default; Object_140368350(int);
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140368350_1
{
    int n00;                            // 0x00
};
struct Object_140368350_2
{
    int n00;                            // 0x00
};

void* sub_0000000140348910(void*);   // 0x0000000140348910
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void sub_00000001403F3110(int*, int*);   // 0x00000001403F3110
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
void* sub_0000000141003D30(void*);   // 0x0000000141003D30
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_00000001414A0620(void*, Object_1414A0620_1*, Object_1414A0620_2*, void*);   // 0x00000001414A0620
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001436F0930(void*);   // 0x00000001436F0930

struct Frame_140368350_1
{
    unsigned char nLocal8;
    float fLocal2;
};

struct Frame_140368350_2
{
    void* pLocal3;
    void* pLocal9;
    void* pLocal11;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
};

// 0x0000000140368350
unsigned char sub_0000000140368350(Object_140368350_1* pArg1, Object_140368350_2* pArg2)
{
    Frame_140368350_1 tFrame1;
    Frame_140368350_2 tFrame2;
    Object_140368350 tLocal1;
    if (sub_00000001403F5BA0())
    {
        tLocal1.n04 = pArg1->n00;
        tLocal1.n08 = pArg2->n00;
        sub_0000000140536CB0((void*)(*(long long*)((char*)&tLocal1 + 4)));
    }
    if (GetRenderingToHD())
    {
        tFrame1.fLocal2 = 0.0f;
        tLocal1.f00 = 0.0f;
        sub_00000001436F0930(&tLocal1.n10);
        *(int*)((char*)&tFrame2.pLocal3 + 0) = tLocal1.n10;
        (*(int*)((char*)&tFrame2.pLocal3 + 4)) = tLocal1.n14;
        tFrame2.pLocal5 = sub_0000000140348910(tFrame2.pLocal3);
        tFrame2.pLocal6 = sub_00000001403916E0((Object_1403916E0_1*)(&tFrame2.pLocal5));
        tFrame2.pLocal7 = sub_000000014149D1E0();
        tFrame1.nLocal8 = (unsigned char)sub_00000001414A0620(tFrame2.pLocal7, (Object_1414A0620_1*)(&tFrame1.fLocal2), (Object_1414A0620_2*)(&tLocal1), tFrame2.pLocal6);
        pArg1->n00 = (int)tFrame1.fLocal2;
        pArg2->n00 = (int)tLocal1.f00;
        return (unsigned char)tFrame1.nLocal8;
    }
    else
    {
        *(int*)((char*)&tFrame2.pLocal9 + 0) = pArg1->n00;
        (*(int*)((char*)&tFrame2.pLocal9 + 4)) = pArg2->n00;
        tFrame2.pLocal11 = sub_0000000141003D30(tFrame2.pLocal9);
        pArg1->n00 = *(int*)((char*)&tFrame2.pLocal11 + 0);
        ;
        pArg2->n00 = (*(int*)((char*)&tFrame2.pLocal11 + 4));
        sub_00000001403F3110((int*)pArg1, (int*)pArg2);
        return 1;
    }
}
