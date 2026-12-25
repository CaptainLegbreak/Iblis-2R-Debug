// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A4C90;
struct Object_1451A4C90_1;
struct Object_1451A4C90_2;
struct Object_1451A4C90_3;
struct Object_1451A4C90_4;
struct Object_1451AC100;
struct Object_1451A4C90_4
{
    char _unk0x00[0x1E8];
    Object_1451AC100* p1E8;                 // 0x1E8
};
struct Object_1451A4C90_3
{
    void* _unk0x00[4];
};
struct Object_1451A4C90_2
{
    char _unk0x00[0x28];
};
struct Object_1451A4C90_1
{
    void* _unk0x00[4];
};
struct Object_1451A4C90
{
    void* _unk0x00[2];
};

void sub_000000014500F5A0(void*);   // 0x000000014500F5A0
void* sub_00000001451A5F00(void*, void*);   // 0x00000001451A5F00
void* sub_00000001451A84F0(void*);   // 0x00000001451A84F0
void* sub_00000001451A8A20(void*, void*);   // 0x00000001451A8A20
void* sub_00000001451A8A90(void*, void*, void*);   // 0x00000001451A8A90
void sub_00000001451A9A80(void*);   // 0x00000001451A9A80
void sub_00000001451A9F50(void*);   // 0x00000001451A9F50
void* sub_00000001451AB990(void*, void*, void*);   // 0x00000001451AB990
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001451AC100(Object_1451AC100*, void*);   // 0x00000001451AC100
void* sub_00000001451AF980(void*);   // 0x00000001451AF980

// 0x00000001451A4C90
void sub_00000001451A4C90(Object_1451A4C90_4* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    Object_1451A4C90 tLocal1;
    sub_00000001451A84F0(&tLocal1);
    Object_1451A4C90_1 tLocal2;
    sub_00000001451A8A90(&tLocal2, &tLocal1, pArg4);
    Object_1451A4C90_2 tLocal3;
    Object_1451A4C90_3 tLocal4;
    Object_1451AC100* pLocal5;
    void* pLocal6;
    Object_1451AC100* pLocal7;
    void* pLocal8;
    Object_1451A4C90_3* pLocal9;
    switch (nArg2)
    {
    case 0:
        pLocal7 = pArg1->p1E8;
        pLocal9 = &tLocal4;
        sub_00000001451A5F00(&tLocal3, sub_00000001451A8A20(pLocal9, &tLocal2));
        pLocal8 = sub_00000001451AF980(pArg4);
        sub_00000001451AB990(pLocal7, pLocal8, &tLocal3);
        sub_000000014500F5A0(&tLocal3);
        break;
        break;
        break;
    case 3:
        pLocal5 = pArg1->p1E8;
        pLocal6 = sub_00000001451AF980(pArg4);
        sub_00000001451AC100(pLocal5, pLocal6);
    }
    sub_00000001451A9A80(&tLocal2);
    sub_00000001451A9F50(&tLocal1);
}
