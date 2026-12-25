// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E76F00;
struct Object_142E76F00_1;
struct Object_142E76F00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_142E76F00_1
{
    int _unk0x00[13];
};

void* sub_0000000142E76D40(void*);   // 0x0000000142E76D40
void* sub_0000000142E76DE0(void*);   // 0x0000000142E76DE0

// 0x0000000142E76F00
void* sub_0000000142E76F00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142E76DE0(pArg2);
    void* pLocal2 = sub_0000000142E76D40(pArg2);
    Object_142E76F00 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = *(int*)((char*)&pLocal1 + 0);
    tLocal3.n0C = *(int*)((char*)&pLocal1 + 4);
    tLocal3.n10 = 0;
    tLocal3.n14 = 0;
    tLocal3.n18 = 0;
    tLocal3.n1C = *(int*)((char*)&pLocal1 + 0);
    tLocal3.n20 = *(int*)((char*)&pLocal1 + 4);
    tLocal3.n24 = 0;
    tLocal3.n28 = *(int*)((char*)&pLocal2 + 0);
    tLocal3.n2C = *(int*)((char*)&pLocal2 + 4);
    tLocal3.n30 = 1;
    *(Object_142E76F00_1*)pArg1 = *(Object_142E76F00_1*)(&tLocal3);
    return pArg1;
}
