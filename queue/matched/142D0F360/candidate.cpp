// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142C86DF0;
struct Streamer;
struct Object_142D0F360;
struct Object_142D0F360_1;
struct Object_142D0F360_2;
struct Object_142D0F360_3;
struct Object_142C86DF0
{
    Object_142C86DF0(void*);   // 0x0000000142C86DF0
    Object_142C86DF0(const Object_142C86DF0&);
    void* _unk0x00[1];
};
struct Object_142D0F360
{
    void* _unk0x00[33];
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* _unk0x110[4];
};
struct Object_142D0F360_1
{
    long long _unk0x00[24];
};
struct Object_142D0F360_2
{
    void* _unk0x00[2];
};
struct Object_142D0F360_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x73F];
    unsigned char n740;                 // 0x740
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_0000000142D0B4F0(void*, void*, void*);   // 0x0000000142D0B4F0
bool sub_0000000142D0DDD0(void*, Object_142C86DF0, unsigned char);   // 0x0000000142D0DDD0
// iblis: differs an object is passed by value
void sub_0000000142D16A30(void*, void*);   // 0x0000000142D16A30
void* sub_0000000142D355F0(void*, void*);   // 0x0000000142D355F0
void sub_0000000142D39B20(void*);   // 0x0000000142D39B20
void* sub_0000000142D4A320(void*);   // 0x0000000142D4A320
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0F360
bool sub_0000000142D0F360(void* pArg1, void* pArg2, Object_142D0F360_3* pArg3, unsigned char nArg4)
{
    LogWrite("Biome", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 899, "Creating %s.", c_str(pArg2));
    Object_142D0F360 tLocal1;
    sub_0000000140B45650(&tLocal1, pArg2);
    Object_142D0F360_1 tLocal2;
    sub_0000000142D16A30(&tLocal1.n108, sub_0000000142D355F0(&tLocal2, pArg2));
    sub_0000000142D39B20(&tLocal2);
    void* pLocal3 = sub_00000001419855E0();
    Object_142D0F360_2 tLocal4;
    sub_0000000141985900((Streamer*)pLocal3, &tLocal4, &tLocal1, 0);
    void* pLocal5 = c_str(pArg2);
    void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
    sub_0000000143700300(pLocal6, pLocal5, (void*)"Biome");
    if (!sub_0000000142D0B4F0(&tLocal4, c_str(pArg2), pArg3))
    {
        unsigned char nLocal7 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        sub_0000000140386E50(pArg1);
        return *(bool*)&nLocal7;
    }
    if (sub_0000000142D4A320(&pArg3->n740) < (void*)2)
    {
        void* pLocal8 = sub_0000000142D4A320(&pArg3->n740);
        void* pLocal9 = c_str(&pArg3->n00);
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 921, "The biome %s has %d layers. Need at least two.", pLocal9, pLocal8);
        unsigned char nLocal10 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        sub_0000000140386E50(pArg1);
        return *(bool*)&nLocal10;
    }
    if (!sub_0000000142D0DDD0(pArg3, Object_142C86DF0(pArg1), nArg4))
    {
        unsigned char nLocal11 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        sub_0000000140386E50(pArg1);
        return *(bool*)&nLocal11;
    }
    unsigned char nLocal12 = 1;
    ReleaseBuffer(*(Buffer*)(&tLocal4));
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_0000000140386E50(pArg1);
    return *(bool*)&nLocal12;
}
