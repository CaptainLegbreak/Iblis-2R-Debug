// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8F30;
struct Object_1415D8F30_1;
struct Object_1415D8F30_2;
struct Object_1415D8F30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x98];
    int nA0;                            // 0xA0
};
struct Object_1415D8F30_1
{
    void* _unk0x00[20];
};
struct Object_1415D8F30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001416D0C10();   // 0x00000001416D0C10
int sub_00000001416D0C20(int);   // 0x00000001416D0C20

// 0x00000001415D8F30
void sub_00000001415D8F30(Object_1415D8F30* pArg1, int nArg2, void* pArg3)
{
    pArg1->nA0 = 14;
    *(Object_1415D8F30_1*)pArg1 = *(Object_1415D8F30_1*)pArg3;
    if (nArg2 != 14)
    {
        pArg1->nA0 = sub_00000001416D0C20(nArg2);
        if (pArg1->n04 == 12)
        {
            pArg1->n04 = ((Object_1415D8F30_2*)sub_00000001416D0C10())->n04;
        }
        if (!pArg1->n00)
        {
            pArg1->n00 = ((Object_1415D8F30_2*)sub_00000001416D0C10())->n00;
        }
    }
}
