// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1408ADD70;
struct Object_1408ADD70_1;
struct Object_1408ADD70
{
    Object_1408ADD70() = default; Object_1408ADD70(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408ADD70_1
{
    int n00;                            // 0x00
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
float GetScale_14019F160();   // 0x000000014158F060
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30

// 0x00000001408ADD70
void sub_00000001408ADD70(void* pArg1)
{
    float fLocal1 = (float)sub_0000000140348780();
    int nLocal2 = (int)(fLocal1 / GetScale_14019F160());
    float fLocal3 = (float)sub_00000001403487C0();
    int nLocal4 = (int)(fLocal3 / GetScale_14019F160());
    Object_1408ADD70 tLocal5;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal5));
    int nLocal6 = nLocal2 - tLocal5.n08;
    int nLocal7 = 0;
    tLocal5.n00 = ((Object_1408ADD70_1*)sub_0000000140352A80(&tLocal5, &nLocal7, &nLocal6))->n00;
    int nLocal8 = nLocal4 - tLocal5.n0C;
    int nLocal9 = 0;
    tLocal5.n04 = ((Object_1408ADD70_1*)sub_0000000140352A80(&tLocal5.n04, &nLocal9, &nLocal8))->n00;
    sub_00000001415B0A30((Object_1415B0A30*)pArg1, &tLocal5);
}
