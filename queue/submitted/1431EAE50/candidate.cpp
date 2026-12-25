// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430E0120;
struct sub_0000000142E707A0_Record;
struct Object_1431EAE50;
struct Object_1431EAE50_1;
struct Object_1431EAE50_2;
struct Object_1431EAE50_3;
struct Object_1431EAE50_4;
struct Object_1431EAE50_3;
struct Object_1431EAE50_3;
struct Object_1431EAE50_7;
struct Object_1431EAE50_8;
struct Object_1431EAE50
{
    Object_1431EAE50_8* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x3B0];
    unsigned char n3C8;                 // 0x3C8
};
struct Object_1431EAE50_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_1431EAE50_2
{
    void* p00;                          // 0x00
};
struct Object_1431EAE50_3
{
    void* _unk0x00[2];
};
struct Object_1431EAE50_4
{
    void* _unk0x00[2];
};
struct Object_1431EAE50_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1431EAE50_8
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void sub_00000001430E0120(Object_1430E0120*, void*);   // 0x00000001430E0120
void sub_00000001431EAFB0(void*);   // 0x00000001431EAFB0

// 0x00000001431EAE50
void sub_00000001431EAE50(Object_1431EAE50* pArg1)
{
    void* pLocal1 = sub_0000000142CA8E20(&pArg1->n3C8);
    void* pLocal2 = &((Object_1431EAE50_1*)sub_0000000142B782F0())->n348;
    sub_00000001430E0120((Object_1430E0120*)pLocal1, pLocal2);
    void* pLocal3 = sub_0000000142CA8E20(&pArg1->n3C8);
    void* pLocal4 = ((Object_1431EAE50_2*)sub_0000000142CC8F90(pArg1->p10))->p00;
    Object_1431EAE50_4 tLocal5;
    Object_1431EAE50_3 tLocal7;
    tLocal7 = *(Object_1431EAE50_3*)sub_0000000142C86C30(&tLocal5, &pLocal4, (void*)(&pLocal4 + 1));
    Object_1431EAE50_3 tLocal8;
    tLocal8 = tLocal7;
    Object_1431EAE50_7 tLocal9;
    *(Object_1431EAE50_3*)(&tLocal9) = tLocal8;
    void* pLocal10 = &pArg1->p00->n260;
    void* pLocal11 = ((Object_1431EAE50_1*)sub_0000000142B782F0())->p10;
    *(Object_1431EAE50_3*)(&tLocal9.n18) = *(Object_1431EAE50_3*)(&tLocal9);
    sub_00000001430DF820((Object_1430DF820_1*)pLocal3, (Object_1430DF820**)pLocal11, 10, pLocal10, &tLocal9.n18);
    sub_00000001431EAFB0(pArg1);
}
