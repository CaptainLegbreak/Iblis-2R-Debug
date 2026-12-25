// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143199B90;
struct Object_143199B90_1;
struct Object_143199B90_2;
struct Object_143199B90_3;
struct Object_143199B90_4;
struct Object_143199B90_5;
struct Object_143199B90_6;
struct Object_143199B90_7;
struct Object_143199B90_8;
struct Object_143199B90_8
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_143199B90_7
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143199B90_6
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143199B90_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143199B90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143199B90_3
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_143199B90_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143199B90_1
{
    void* _unk0x00[3];
};
struct Object_143199B90
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141A61C30(int);   // 0x0000000141A61C30
void* sub_0000000143165FE0(void*, int);   // 0x0000000143165FE0
void* sub_0000000143191430(void*);   // 0x0000000143191430
void sub_0000000143191BD0(void*);   // 0x0000000143191BD0
void* sub_0000000143191FE0(void*);   // 0x0000000143191FE0
void* sub_0000000143197720(void*);   // 0x0000000143197720
void* sub_0000000143199010(void*, void*, void*);   // 0x0000000143199010
void sub_00000001431993C0(void*);   // 0x00000001431993C0
void* sub_00000001431994B0(void*, void*);   // 0x00000001431994B0

// 0x0000000143199B90
void sub_0000000143199B90(Object_143199B90* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    void* pLocal1 = sub_0000000143165FE0((void*)40, 8);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143197720(&pArg1->n80);
        void* pLocal3 = &pArg1->n80;
        void* pLocal4 = (void*)sub_00000001431993C0;
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal1);
        Object_143199B90_1 tLocal6;
        void* pLocal7 = sub_00000001431994B0(pLocal3, sub_0000000143199010(&tLocal6, sub_0000000143191430(pLocal5), &pLocal4));
        sub_0000000143191BD0(&tLocal6);
        if (sub_0000000143197720(&pArg1->n80) > pLocal2)
        {
            *(int*)sub_0000000143191FE0(pLocal7) = nArg4;
            ((Object_143199B90_2*)sub_0000000143191FE0(pLocal7))->n04 = nArg5;
            int nLocal8 = ((Object_143199B90_3*)sub_0000000141A61C30(nArg5))->n14;
            ((Object_143199B90_4*)sub_0000000143191FE0(pLocal7))->n08 = nLocal8;
            int nLocal9 = ((Object_143199B90_5*)sub_0000000141A61C30(nArg5))->n10;
            ((Object_143199B90_6*)sub_0000000143191FE0(pLocal7))->n0C = nLocal9;
            ((Object_143199B90_7*)sub_0000000143191FE0(pLocal7))->p20 = pArg3;
            ((Object_143199B90_8*)sub_0000000143191FE0(pLocal7))->n1C = nArg6;
        }
    }
}
