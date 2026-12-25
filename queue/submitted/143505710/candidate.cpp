// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143505710;
struct Object_143505710_1;
struct Object_143505710_2;
struct Object_143505710_3;
struct Object_143505710_4;
struct Object_143505710
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    unsigned long long nA0;             // 0xA0
    void* pA8;                          // 0xA8
};
struct Object_143505710_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_143505710_2
{
    void* _unk0x00[2];
};
struct Object_143505710_3
{
    void* _unk0x00[5];
};
struct Object_143505710_4
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
int sub_000000014060A3B0(void*);   // 0x000000014060A3B0
void* sub_0000000143504A00(void*, void*);   // 0x0000000143504A00
void* sub_0000000143505090(void*, void*);   // 0x0000000143505090
void* sub_00000001435050F0(void*, void*);   // 0x00000001435050F0
unsigned char sub_00000001437133F0(void*, void*, void*, int, int);   // 0x00000001437133F0
extern "C" unsigned long long strlen(const char*);

// a local with a destructor
struct Scoped_143505710_5
{
    Scoped_143505710_5(void*);   // 0x0000000143504E50
    ~Scoped_143505710_5();   // 0x0000000143505430
    void* _unk0x00[2];
};
struct Value_143505710_1
{
    ~Value_143505710_1();   // 0x0000000140335510
    long long _unk0x00[5];
};
Value_143505710_1 String_143E5C680(void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143505710
unsigned char sub_0000000143505710(Object_143505710* pArg1, Object_143505710_1* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)(&pArg1->n00));
    void* pLocal2 = (char*)pArg1 + nLocal1;
    void* pLocal3 = (void*)((unsigned long long)(unsigned int)sub_000000014060A3B0(&pArg1->n00) - nLocal1);
    unsigned long long nLocal4 = (long long)sub_0000000140362420(pLocal2, pLocal3, (void*)"/%s", &pArg2->n0C);
    void* pLocal6;
    Scoped_143505710_5 tLocal5(sub_00000001435050F0(&pLocal6, &pLocal2));
    if ((void*)nLocal4 >= pLocal3)
    {
        return 1;
    }
    if (pArg2->n08 & 16)
    {
        Object_143505710_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal11;
        void* pLocal10 = sub_0000000143504A00(pLocal8, sub_0000000143505090(&pLocal11, pArg1));
        sub_00000001437133F0(&pArg1->n00, (void*)"*", pLocal10, 6, 0);
    }
    else
    {
        unsigned char nLocal13;
        Value_143505710_1 tLocal12 = String_143E5C680((char*)pArg1 + pArg1->nA0, (unsigned long long)Allocator_143E5C680(&nLocal13));
        sub_00000001403363A0((Object_1403363A0*)pArg1->pA8, &tLocal12);
    }
    return 1;
}
