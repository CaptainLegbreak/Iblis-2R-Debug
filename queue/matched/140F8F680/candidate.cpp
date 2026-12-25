// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_1419CFBB0;
struct Streamer;
struct Object_140F8F680;
struct Object_140F8F680_1;
struct Object_140F8F680_2;
struct Object_140F8F680_3;
struct Object_140F8F680_4;
struct Object_140F8F680
{
    long long _unk0x00[38];
};
struct Object_140F8F680_1
{
    void* _unk0x00[2];
};
struct Object_140F8F680_2
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
};
struct Object_140F8F680_3
{
    long long _unk0x00[3];
};
struct Object_140F8F680_4
{
    void* _unk0x00[4];
};

void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014049A420(void*);   // 0x000000014049A420
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void sub_0000000140F91990(void*, void*);   // 0x0000000140F91990
void* sub_0000000140F92C70(void*, void*, void*, void*);   // 0x0000000140F92C70
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x0000000140F8F680
bool sub_0000000140F8F680(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001419855E0();
    Object_140F8F680 tLocal3;
    void* pLocal2 = sub_00000001403558F0((Object_1403558F0*)(&tLocal3), pArg2);
    Object_140F8F680_1 tLocal4;
    sub_0000000141985900((Streamer*)pLocal1, &tLocal4, pLocal2, 0);
    sub_00000001404270D0(&tLocal3);
    if (sub_00000001405338E0(sub_000000014049A420(&tLocal4)))
    {
        void* pLocal5 = SaveSystem::Get();
        void* pLocal6 = pArg1;
        Object_140F8F680_2 tLocal7;
        sub_00000001419D0A00(pLocal5, &tLocal7, 0, pLocal6);
        Object_140F8F680_4 tLocal8;
        *(Object_140F8F680_3*)(&tLocal7.n20) = *(Object_140F8F680_3*)sub_0000000140F92C70(&tLocal8, &pArg1, &tLocal4, &tLocal7);
        sub_0000000140F91990(&tLocal7, &tLocal7.n20);
        void* pLocal9 = SaveSystem::Get();
        sub_00000001419CFBB0((Object_1419CFBB0*)pLocal9, 0);
        sub_000000014041C7D0(&tLocal7);
    }
    unsigned char nLocal10 = (unsigned char)sub_00000001405338E0(sub_000000014049A420(&tLocal4));
    ReleaseBuffer(*(Buffer*)(&tLocal4));
    return *(bool*)&nLocal10;
}
