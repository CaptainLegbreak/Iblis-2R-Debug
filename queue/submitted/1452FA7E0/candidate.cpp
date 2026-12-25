// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_14503C8B0;
struct Ostream_14130DFD0;
struct Object_1452FA7E0;
struct Object_1452FA7E0_1;
struct Object_1452FA7E0_2;
struct Object_1452FA7E0_3;
struct Object_1452FA7E0_4;
struct Object_1452FA7E0_5;
struct Object_1452FA7E0_6;
struct Object_1452FA7E0_7;
struct Object_1452FA7E0_8;
struct Object_1452FA7E0_9;
struct Object_1452FA7E0
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
struct Object_1452FA7E0_1
{
    long long _unk0x00[18];
};
struct Object_1452FA7E0_2
{
    void* _unk0x00[4];
};
struct Object_1452FA7E0_3
{
    void* _unk0x00[4];
};
struct Object_1452FA7E0_4
{
    void* _unk0x00[4];
};
struct Object_1452FA7E0_5
{
    void* _unk0x00[4];
};
struct Object_1452FA7E0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                  // 0x68
};
struct Object_1452FA7E0_7
{
    long long _unk0x00[5];
};
struct Object_1452FA7E0_8
{
    long long _unk0x00[5];
};
struct Object_1452FA7E0_9
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
Ostream_14130DFD0* sub_000000014088B120(Ostream_14130DFD0*);   // 0x000000014088B120
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_000000014385D690(void*, void*, void*);   // 0x000000014385D690
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_0000000145127BA0(void*);   // 0x0000000145127BA0
void* sub_00000001452F5A30(void*);   // 0x00000001452F5A30

// 0x00000001452FA7E0
void sub_00000001452FA7E0(Object_1452FA7E0_9* pArg1, Object_1452FA7E0_6* pArg2)
{
    Object_1452FA7E0 tLocal1;
    sub_00000001452F5A30(&tLocal1);
    Object_1452FA7E0_1 tLocal2;
    sub_0000000140A18E40(&tLocal2, 16, 1);
    Object_1452FA7E0_2 tLocal4;
    void* pLocal3 = sub_0000000144B0BEA0(sub_000000014503C8B0(&tLocal2, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal4, &tLocal1.n0C, 0, (void*)2, 48)), 58);
    Object_1452FA7E0_3 tLocal6;
    void* pLocal5 = sub_000000014503D3D0(&tLocal6, &tLocal1.n10, 0, (void*)2, 48);
    void* pLocal7 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal3, (Object_14503C8B0*)pLocal5), 58);
    Object_1452FA7E0_4 tLocal9;
    void* pLocal8 = sub_000000014503D3D0(&tLocal9, &tLocal1.n14, 0, (void*)2, 48);
    void* pLocal10 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal7, (Object_14503C8B0*)pLocal8), 46);
    Object_1452FA7E0_5 tLocal12;
    void* pLocal13;
    void* pLocal11 = sub_000000014503D3D0(&tLocal12, &pLocal13, 0, (void*)6, 48);
    void* pLocal14 = sub_0000000144B0BEA0(sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal10, (Object_14503C8B0*)pLocal11), 32), 91);
    void* pLocal15 = sub_0000000145127BA0(pArg2->p00);
    void* pLocal16 = sub_0000000145039AC0(sub_00000001403BD140(pLocal14, pLocal15), (void*)"] ");
    void* pLocal17 = &pArg2->n68;
    Object_1452FA7E0_7 tLocal19;
    void* pLocal18 = sub_0000000140A26150((Object_140A26150*)pLocal17, &tLocal19);
    sub_0000000145039AC0(sub_00000001403BD140(pLocal16, pLocal18), (void*)"\r\n");
    FreeBuffer(*(Buffer*)(&tLocal19));
    Object_1452FA7E0_8 tLocal20;
    sub_0000000140A26150((Object_140A26150*)(&tLocal2), &tLocal20);
    void* pLocal21 = &pArg1->n38;
    void* pLocal22 = sub_000000014033EFC0(&tLocal20);
    void* pLocal23 = sub_000000014033DF70(&tLocal20);
    sub_000000014385D690(pLocal21, pLocal23, pLocal22);
    sub_000000014088B120((Ostream_14130DFD0*)(&pArg1->n38));
    FreeBuffer(*(Buffer*)(&tLocal20));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal2));
}
