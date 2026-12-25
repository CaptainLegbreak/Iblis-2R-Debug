// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C2A60;
struct Object_1403E5850;
struct Object_143666AD0;
struct Object_1436DA110;
struct Object_14580DC90;
struct Object_14580D560;
struct Object_14580D560_1;
struct Object_14580D560_2;
struct Object_14580D560_3;
struct Object_14580D560_4;
struct Object_14580D560
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    Object_14580D560_2* p48;            // 0x48
    char _unk0x50[0x90];
    Object_14580D560_4* pE0;            // 0xE0
    char _unk0xE8[0x90];
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    unsigned char a188[1];
};
struct Object_14580D560_1
{
    void* _unk0x00[5];
};
struct Object_14580D560_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14580D560_3
{
    long long _unk0x00[5];
};
struct Object_14580D560_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001403C2A60(Object_1403C2A60*, int);   // 0x00000001403C2A60
void sub_00000001403E5850(Object_1403E5850*, void*);   // 0x00000001403E5850
void sub_0000000143666AD0(Object_143666AD0*);   // 0x0000000143666AD0
void sub_00000001436DA110(Object_1436DA110*);   // 0x00000001436DA110
void sub_000000014580CE00(Object_14580DC90*);   // 0x000000014580CE00
void sub_000000014580E2C0(void*);   // 0x000000014580E2C0

// 0x000000014580D560
void sub_000000014580D560(Object_14580D560* pArg1)
{
    sub_00000001436DA110((Object_1436DA110*)pArg1->p178);
    pArg1->p178 = 0;
    pArg1->p180 = 0;
    sub_0000000143666AD0((Object_143666AD0*)pArg1->p08);
    pArg1->p08 = 0;
    sub_00000001403965F0(&pArg1->n20);
    void* pLocal1 = &pArg1->p48;
    Object_14580D560_1 tLocal2;
    sub_00000001403E5850((Object_1403E5850*)pLocal1, InlineString16(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal2));
    void* pLocal3 = (char*)pArg1 + pArg1->p48->n04 + 72;
    sub_00000001403C2A60((Object_1403C2A60*)pLocal3, 0);
    void* pLocal4 = &pArg1->pE0;
    Object_14580D560_3 tLocal5;
    sub_00000001403E5850((Object_1403E5850*)pLocal4, InlineString16(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal5));
    void* pLocal6 = (char*)pArg1 + pArg1->pE0->n04 + 224;
    sub_00000001403C2A60((Object_1403C2A60*)pLocal6, 0);
    sub_000000014580E2C0(&pArg1->n10);
    pArg1->a188[0] = 0;
    sub_000000014580CE00((Object_14580DC90*)pArg1);
}
