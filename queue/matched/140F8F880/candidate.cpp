// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Streamer;
struct Object_140F8F880;
struct Object_140F8F880_1;
struct Object_140F8F880_2;
struct Object_140F8F880_3;
struct Object_140F8F880_4;
struct Object_140F8F880_5;
struct Object_140F8F880_6;
struct Object_140F8F880
{
    void* _unk0x00[98];
};
struct Object_140F8F880_1
{
    long long _unk0x00[98];
};
struct Object_140F8F880_2
{
    void* _unk0x00[38];
};
struct Object_140F8F880_3
{
    void* _unk0x00[2];
};
struct Object_140F8F880_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_140F8F880_5
{
    long long _unk0x00[3];
};
struct Object_140F8F880_6
{
    void* _unk0x00[4];
};

int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014049A420(void*);   // 0x000000014049A420
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void sub_0000000140F91890(void*, void*);   // 0x0000000140F91890
void* sub_0000000140F92B20(void*, void*, void*, void*);   // 0x0000000140F92B20
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x0000000140F8F880
unsigned char sub_0000000140F8F880(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140F8F880 tLocal1;
    sub_0000000140340B00(&tLocal1, (void*)"%s.%s", pArg1, pArg3);
    Object_140F8F880_1 tLocal2;
    sub_0000000140940CE0(&tLocal2, pArg2, &tLocal1);
    void* pLocal3 = sub_00000001419855E0();
    Object_140F8F880_2 tLocal5;
    void* pLocal4 = sub_00000001403558F0((Object_1403558F0*)(&tLocal5), &tLocal2);
    Object_140F8F880_3 tLocal6;
    sub_0000000141985900((Streamer*)pLocal3, &tLocal6, pLocal4, 0);
    sub_00000001404270D0(&tLocal5);
    if (sub_00000001405338E0(sub_000000014049A420(&tLocal6)))
    {
        void* pLocal7 = SaveSystem::Get();
        void* pLocal8 = pArg1;
        Object_140F8F880_4 tLocal9;
        sub_00000001419D0A00(pLocal7, &tLocal9, 0, pLocal8);
        Object_140F8F880_6 tLocal10;
        *(Object_140F8F880_5*)(&tLocal9.n18) = *(Object_140F8F880_5*)sub_0000000140F92B20(&tLocal10, &pArg1, &pArg3, &tLocal6);
        sub_0000000140F91890(&tLocal9, &tLocal9.n18);
        sub_000000014041C7D0(&tLocal9);
    }
    unsigned char nLocal11 = (unsigned char)sub_00000001405338E0(sub_000000014049A420(&tLocal6));
    ReleaseBuffer(*(Buffer*)(&tLocal6));
    return (unsigned char)nLocal11;
}
