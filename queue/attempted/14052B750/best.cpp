// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_1403FF7F0;
struct Streamer;
struct Object_14052B750;
struct Object_14052B750_1;
struct Object_14052B750_2;
struct Object_14052B750_3;
struct Object_14052B750_4;
struct Object_14052B750
{
    void* p00;                          // 0x00
};
struct Object_14052B750_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052B750_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3];
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    unsigned char nD4;                  // 0xD4
    char _unk0xD5[0x3];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3];
    unsigned char nDC;                  // 0xDC
};
struct Object_14052B750_3
{
    long long _unk0x00[38];
};
struct Object_14052B750_4
{
    void* _unk0x00[3];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014052C470(void*, void*, void*, int);   // 0x000000014052C470
void sub_000000014052C7D0(void*, void*, void*, int);   // 0x000000014052C7D0
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x000000014052B750
void sub_000000014052B750(void* pArg1, void* pArg2, Object_14052B750_2* pArg3)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052B750*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &pLocal4)))->p00))
    {
        void* pLocal5 = &((Object_14052B750_1*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal6;
        sub_00000001403FF9C0(pLocal5, &pLocal6);
        if (sub_000000014052C8F0(&pLocal6, (void*)"hdVibrationFile", &pArg3->n00, 1) && !sub_00000001403975D0(&pArg3->n00))
        {
            Object_14052B750_3 tLocal7;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal7), sub_000000014033DC20(&pArg3->n00));
            void* pLocal8 = sub_00000001419855E0();
            Object_14052B750_4 tLocal9;
            sub_0000000140531230(&pArg3->nB8, sub_0000000141985900((Streamer*)pLocal8, &tLocal9, &tLocal7, 1));
            ReleaseBuffer(*(Buffer*)(&tLocal9));
            sub_00000001404270D0(&tLocal7);
        }
        sub_000000014052C7D0(&pLocal6, (void*)"length", &pArg3->nC8, 1);
        sub_000000014052C7D0(&pLocal6, (void*)"decayLength", &pArg3->nCC, 1);
        sub_000000014052C470(&pLocal6, (void*)"lowFrequencyPriority", &pArg3->nD0, 1);
        sub_000000014052C7D0(&pLocal6, (void*)"lowFrequencyIntensity", &pArg3->nD4, 1);
        sub_000000014052C470(&pLocal6, (void*)"highFrequencyPriority", &pArg3->nD8, 1);
        sub_000000014052C7D0(&pLocal6, (void*)"highFrequencyIntensity", &pArg3->nDC, 1);
        sub_00000001403FC450(&pLocal6);
    }
}
