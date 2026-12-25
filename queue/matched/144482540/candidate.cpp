// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144482540;
struct Object_144482540_1;
struct Object_144482540_2;
struct Object_144482540_2
{
    void* _unk0x00[17];
};
struct Object_144482540
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    Object_144482540_2 a08[1];
};
struct Object_144482540_1
{
    void* _unk0x00[17];
};


// 0x0000000144482540
int sub_0000000144482540(Object_144482540* pArg1, void* pArg2)
{
    if (pArg1->n00 < pArg1->n04)
    {
        *(Object_144482540_1*)(&pArg1->a08[pArg1->n00]) = *(Object_144482540_1*)pArg2;
        ++pArg1->n00;
        return 0;
    }
    return 1;
}
