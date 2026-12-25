// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Streamer;
struct Object_144026090;
struct Object_144026090_1;
struct Object_144026090_2;
struct Object_144026090_3;
struct Object_144026090_4;
struct Object_144026090
{
    char _unk0x00[0x210];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x2F];
    unsigned char n268;                 // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                 // 0x280
};
struct Object_144026090_1
{
    void* _unk0x00[2];
};
struct Object_144026090_2
{
    void* _unk0x00[24];
};
struct Object_144026090_3
{
    long long _unk0x00[38];
};
struct Object_144026090_4
{
    void* _unk0x00[2];
};

struct SharedRef_141066CA0
{
    ~SharedRef_141066CA0();   // 0x0000000141066CA0
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_000000014103E760(void*, void*);   // 0x000000014103E760
void* sub_000000014103E860(void*, void*);   // 0x000000014103E860
void* sub_000000014103EA10(void*, void*);   // 0x000000014103EA10
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* SharedPtr_140846080(void*, void*);   // 0x0000000141068790
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
extern "C" unsigned long long strlen(const char*);

// 0x0000000144026090
void sub_0000000144026090(Object_144026090* pArg1)
{
    Object_144026090_1 tLocal1;
    SharedPtr_140846080(&pArg1->n268, sub_000000014103E760(&tLocal1, c_str(&pArg1->n210)));
    ((SharedRef_141066CA0*)(&tLocal1))->SharedRef_141066CA0::~SharedRef_141066CA0();
    void* pLocal2;
    ((Class_1412CFB90*)(&pArg1->n278))->operator=(sub_000000014103E860(&pLocal2, c_str(&pArg1->n238)));
    sub_00000001410668D0(&pLocal2);
    Object_144026090_2 tLocal3;
    MoveFrom(&pArg1->n280, sub_000000014103EA10(&tLocal3, c_str(&pArg1->n238)));
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (strlen((const char*)c_str(&pArg1->n280)) > 0)
    {
        void* pLocal4 = sub_00000001419855E0();
        Object_144026090_3 tLocal5;
        sub_0000000140B45650(&tLocal5, &pArg1->n280);
        Object_144026090_4 tLocal6;
        sub_0000000141985900((Streamer*)pLocal4, &tLocal6, &tLocal5, 1);
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
}
