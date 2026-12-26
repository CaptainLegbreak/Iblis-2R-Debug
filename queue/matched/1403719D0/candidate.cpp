// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_1403719D0;
struct Object_1403719D0_1;
struct Object_1403719D0_2;
struct Object_1403719D0_3;
struct Object_1403719D0_4;
struct Object_1403719D0_5;
struct Object_1403719D0_4;
struct Object_1403719D0_4;
struct Object_1403719D0_8;
struct Object_1403719D0
{
    long long _unk0x00[973];
};
struct Object_1403719D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9CE];
    unsigned char n9DF;                 // 0x9DF
    char _unk0x9E0[0x14A0];
};
struct Object_1403719D0_2
{
    void* _unk0x00[10];
};
struct Object_1403719D0_3
{
    void* _unk0x00[5];
};
struct Object_1403719D0_4
{
    void* _unk0x00[2];
};
struct Object_1403719D0_5
{
    void* _unk0x00[2];
};
struct Object_1403719D0_8
{
    void* _unk0x00[3];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, void*, void*);   // 0x0000000140339ED0
float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140377FF0(void*, void*, void*);   // 0x0000000140377FF0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

struct Frame_1403719D0_1
{
    unsigned short nLocal4;
    int nLocal2;
    void* pLocal3;
    Object_1403719D0_4 tLocal8;
    Object_1403719D0_4 tLocal9;
    Object_1403719D0_8 tLocal10;
    Object_1403719D0_5 tLocal7;
    Object_1403719D0_3 tLocal6;
    Object_1403719D0_2 tLocal5;
    Object_1403719D0_1 tLocal1;
};

// 0x00000001403719D0
void* sub_00000001403719D0(void* pArg1)
{
    Frame_1403719D0_1 tFrame1;
    *(Object_1403719D0*)(&tFrame1.tLocal1.n10) = *(Object_1403719D0*)GetGlobalInitParams();
    tFrame1.nLocal2 = sub_0000000140388CA0(tFrame1.tLocal1.n9DF);
    tFrame1.pLocal3 = sub_0000000140339590(&tFrame1.nLocal4);
    sub_0000000140377FF0(&tFrame1.tLocal5, (void*)"GlobalInitParams.GameVersion", sub_000000014376F6D0(&tFrame1.tLocal6, tFrame1.nLocal2));
    tFrame1.tLocal8 = *(Object_1403719D0_4*)sub_0000000140339C50(&tFrame1.tLocal7, &tFrame1.tLocal5, (void*)(&tFrame1.tLocal5 + 1));
    tFrame1.tLocal9 = tFrame1.tLocal8;
    sub_0000000140339ED0(&tFrame1.tLocal10, &tFrame1.tLocal9, tFrame1.pLocal3);
    VectorDestructorIterator((long long)(&tFrame1.tLocal5), 80, 1, (void(*)(void*))sub_000000014033A980);
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal6));
    sub_0000000140339E70(pArg1, &tFrame1.tLocal10);
    sub_000000014033A9C0(&tFrame1.tLocal10);
    return pArg1;
}
