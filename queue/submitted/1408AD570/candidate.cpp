// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1408AD570;
struct Object_1408AD570_1;
struct Object_1408AD570
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1408AD570_1
{
    char _unk0x00[0x220];
    int n220;                           // 0x220
    int n224;                           // 0x224
    int n228;                           // 0x228
    char _unk0x22C[0xC];
    unsigned char n238;                 // 0x238
};

void sub_00000001404058A0(int*, int*);   // 0x00000001404058A0
void sub_00000001408ADD70(void*);   // 0x00000001408ADD70
float GetScale_14019F160();   // 0x000000014158F060
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_000000014158F130();   // 0x000000014158F130
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30

// 0x00000001408AD570
void sub_00000001408AD570(Object_1408AD570_1* pArg1)
{
    Object_1408AD570 tLocal1;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal1.n08));
    tLocal1.n08 = pArg1->n220;
    tLocal1.n0C = pArg1->n224 - pArg1->n228;
    if (UISystem::GetRenderingToHD())
    {
        if (!pArg1->n238)
        {
            sub_00000001404058A0(&tLocal1.n08, &tLocal1.n0C);
        }
        tLocal1.p00 = sub_000000014158F130();
        tLocal1.n08 -= *(int*)((char*)&tLocal1 + 0);
        tLocal1.n0C -= *(int*)((char*)&tLocal1 + 4);
        float fLocal2 = (float)tLocal1.n08;
        tLocal1.n08 = (int)(fLocal2 / GetScale_14019F160());
        float fLocal3 = (float)tLocal1.n0C;
        tLocal1.n0C = (int)(fLocal3 / GetScale_14019F160());
    }
    tLocal1.n08 -= tLocal1.n10 / 2;
    if (pArg1->n238)
    {
        tLocal1.n0C -= tLocal1.n14 / 2;
    }
    sub_00000001415B0A30((Object_1415B0A30*)pArg1, &tLocal1.n08);
    sub_00000001408ADD70(pArg1);
}
