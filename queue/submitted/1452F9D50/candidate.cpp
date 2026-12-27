// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_14503C8B0;
struct Object_145182900_1;
struct Object_1452F9D50;
struct Object_1452F9D50_1;
struct Object_1452F9D50_2;
struct Object_1452F9D50_3;
struct Object_1452F9D50_4;
struct Object_1452F9D50_5;
struct Object_1452F9D50_6;
struct Object_1452F9D50_7;
struct Object_1452F9D50_8;
struct Object_1452F9D50_9;
struct Object_1452F9D50_10;
struct Object_1452F9D50_11;
struct Object_1452F9D50_12;
struct Object_1452F9D50_13;
struct Object_1452F9D50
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
struct Object_1452F9D50_1
{
    long long _unk0x00[18];
};
struct Object_1452F9D50_2
{
    void* _unk0x00[4];
};
struct Object_1452F9D50_3
{
    void* _unk0x00[4];
};
struct Object_1452F9D50_4
{
    void* _unk0x00[4];
};
struct Object_1452F9D50_5
{
    void* _unk0x00[4];
};
struct Object_1452F9D50_6
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x2C];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
};
struct Object_1452F9D50_7
{
    long long _unk0x00[5];
};
struct Object_1452F9D50_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1452F9D50_9
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1452F9D50_10
{
    void* _unk0x00[2];
};
struct Object_1452F9D50_11
{
    long long _unk0x00[5];
};
struct Object_1452F9D50_12
{
    void* _unk0x00[2];
};
struct Object_1452F9D50_13
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
struct Stream_1403BD140
{
    void* p00;
};
void* operator<<(Stream_1403BD140&, const char&);   // 0x00000001403BD140
// iblis: differs an operator
void* sub_00000001403C0420(void*);   // 0x00000001403C0420
namespace Stream_140A18E40 { 
void Stream_140A18E40(void*, int, int);   // 0x0000000140A18E40
// iblis: differs its virtual-base flag is handed on
}
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145127BA0(void*);   // 0x0000000145127BA0
void* sub_0000000145182900(Object_145182900_1*, void*);   // 0x0000000145182900
void* sub_00000001452F5A30(void*);   // 0x00000001452F5A30
void sub_00000001453269D0(void*, void*, int);   // 0x00000001453269D0
bool sub_0000000145326A10(void*, void*, int);   // 0x0000000145326A10

extern int g_00000001493C8470[];   // 0x00000001493C8470

// 0x00000001452F9D50
void sub_00000001452F9D50(Object_1452F9D50_9* pArg1, Object_1452F9D50_6* pArg2)
{
    Object_1452F9D50 tLocal1;
    sub_00000001452F5A30(&tLocal1);
    Object_1452F9D50_1 tLocal2;
    Stream_140A18E40::Stream_140A18E40(&tLocal2, 16, 1);
    Object_1452F9D50_2 tLocal4;
    void* pLocal3 = sub_0000000144B0BEA0(sub_000000014503C8B0(&tLocal2, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal4, &tLocal1.n0C, 0, (void*)2, 48)), 58);
    Object_1452F9D50_3 tLocal6;
    void* pLocal5 = sub_000000014503D3D0(&tLocal6, &tLocal1.n10, 0, (void*)2, 48);
    void* pLocal7 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal3, (Object_14503C8B0*)pLocal5), 58);
    Object_1452F9D50_4 tLocal9;
    void* pLocal8 = sub_000000014503D3D0(&tLocal9, &tLocal1.n14, 0, (void*)2, 48);
    void* pLocal10 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal7, (Object_14503C8B0*)pLocal8), 46);
    void* pLocal13;
    Object_1452F9D50_5 tLocal12;
    void* pLocal11 = sub_000000014503D3D0(&tLocal12, &pLocal13, 0, (void*)6, 48);
    void* pLocal14 = sub_0000000144B0BEA0(sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal10, (Object_14503C8B0*)pLocal11), 32), 91);
    void* pLocal15 = sub_0000000145127BA0(pArg2->p00);
    void* pLocal16 = sub_0000000145039AC0((*(Stream_1403BD140*)pLocal14 << *(char*)pLocal15), (void*)"] ");
    void* pLocal17 = &pArg2->n68;
    Object_1452F9D50_7 tLocal19;
    void* pLocal18 = sub_0000000140A26150((Object_140A26150*)pLocal17, &tLocal19);
    *(Stream_1403BD140*)pLocal16 << *(char*)pLocal18;
    FreeBuffer(*(Buffer*)(&tLocal19));
    if (((Object_1452F9D50_8*)sub_000000014511DF30(&pArg1->n38))->n00)
    {
        void* pLocal20 = sub_0000000145039AC0((*(Stream_1403BD140*)sub_0000000144B0BEA0(&tLocal2, 32) << *(char*)&pArg2->n38), (void*)"(");
        int nLocal21 = pArg2->n60;
        sub_0000000145039AC0(sub_0000000144A359F0(pLocal20, nLocal21), (void*)")");
    }
    sub_0000000145039AC0(&tLocal2, (void*)"\r\n");
    if (pArg2->n08 == 5)
    {
        int nLocal22 = g_00000001493C8470[pArg2->n08];
        Object_1452F9D50_10 tLocal24;
        void* pLocal23 = sub_00000001403C0420(sub_0000000145182900((Object_145182900_1*)(&tLocal2), &tLocal24));
        Object_1452F9D50_11 tLocal26;
        void* pLocal25 = c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal2), &tLocal26));
        sub_0000000145326A10(pLocal25, pLocal23, nLocal22);
        FreeBuffer(*(Buffer*)(&tLocal26));
    }
    else
    {
        int nLocal27 = g_00000001493C8470[pArg2->n08];
        Object_1452F9D50_12 tLocal29;
        void* pLocal28 = sub_00000001403C0420(sub_0000000145182900((Object_145182900_1*)(&tLocal2), &tLocal29));
        Object_1452F9D50_13 tLocal31;
        void* pLocal30 = c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal2), &tLocal31));
        sub_00000001453269D0(pLocal30, pLocal28, nLocal27);
        FreeBuffer(*(Buffer*)(&tLocal31));
    }
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal2));
}
