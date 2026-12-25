// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144A78070;
struct Object_144A78070_1;
struct Object_144A78070_2;
struct Object_144A78070_3;
struct Object_144A78070_4;
struct Object_144A78070_5;
struct Object_144A78070_6;
struct Object_144A78070_7;
struct Object_144A78070_8;
struct Object_144A78070
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x87];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_144A78070_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_144A78070_2
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_144A78070_3
{
    void* _unk0x00[5];
};
struct Object_144A78070_4
{
    void* _unk0x00[5];
};
struct Object_144A78070_5_Base1 { void* _bytes[2]; };
struct Object_144A78070_5_Base2 { void* _first; };
struct Object_144A78070_5 : Object_144A78070_5_Base1, Object_144A78070_5_Base2
{
    char _unk0x18[0x80];
};
struct Object_144A78070_6
{
    void* _unk0x00[5];
};
struct Object_144A78070_7
{
    void* _unk0x00[5];
};
struct Object_144A78070_8
{
    void* _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_000000014906321F[];   // 0x000000014906321F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* Erase(void*, void*);   // 0x0000000140647810
float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70
void* First_14107D940(void*);   // 0x0000000144A3F640
void sub_0000000144A3FA70(void*, void*);   // 0x0000000144A3FA70
void sub_0000000144A823A0(void*, void*);   // 0x0000000144A823A0
void sub_0000000144A82DB0(void**);   // 0x0000000144A82DB0
void* sub_0000000144B01EC0(void*, int, int);   // 0x0000000144B01EC0
void* sub_0000000144B01FD0(void*, void*, void*);   // 0x0000000144B01FD0
bool sub_0000000144B020A0(void*, void*);   // 0x0000000144B020A0

// 0x0000000144A78070
void sub_0000000144A78070(Object_144A78070* pArg1, int nArg2, Object_144A78070_1* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n1A8;
    Erase(pLocal1, &pArg3->n18);
    Object_144A78070_2 tLocal2;
    First_14107D940(&tLocal2);
    tLocal2.n00 = nArg2;
    void* pLocal3;
    sub_0000000144A823A0(&pLocal3, &pArg1->n120);
    if (nArg2)
    {
        Object_144A78070_3 tLocal4;
        String_000000014005D040(&tLocal2.n08, sub_0000000144B01EC0(&tLocal4, nArg2, pArg3->n18));
        FreeBuffer(*(Buffer*)(&tLocal4));
        sub_0000000144A3FA70(pArg5, &tLocal2);
        sub_0000000144A82DB0(&pLocal3);
        sub_0000000143E2D160(&tLocal2);
        ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
        return;
    }
    unsigned char nLocal6;
    Object_144A78070_4 tLocal5;
    String_143E5C680(&tLocal5, g_000000014906321F, (unsigned long long)Allocator_143E5C680(&nLocal6));
    if (!sub_0000000144B020A0(pArg4, &tLocal5) || sub_00000001406085D0(&tLocal5, (void*)"application/json"))
    {
        tLocal2.n00 = 1;
        Object_144A78070_5 tLocal7;
        sub_00000001403BECE0(&tLocal7, 24, 1);
        void* pLocal8 = sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&(Object_144A78070_5_Base2&)tLocal7, (void*)"URL request returned incorrect content type: "), &tLocal5), (void*)" Expected: application/json. token: ");
        int nLocal9 = pArg3->n18;
        sub_0000000144A359F0(pLocal8, nLocal9);
        Object_144A78070_6 tLocal11;
        void* pLocal10 = sub_00000001403C4690((Object_1403C4690*)(&tLocal7), &tLocal11);
        unsigned char nLocal13;
        void* pLocal12 = Allocator_143E5C680(&nLocal13);
        void* pLocal14 = sub_0000000144A3BB70(nArg2);
        Object_144A78070_7 tLocal15;
        String_143E5C680(&tLocal15, pLocal14, (unsigned long long)pLocal12);
        Object_144A78070_8 tLocal16;
        String_000000014005D040(&tLocal2.n08, sub_0000000144B01FD0(&tLocal16, &tLocal15, pLocal10));
        FreeBuffer(*(Buffer*)(&tLocal16));
        FreeBuffer(*(Buffer*)(&tLocal15));
        FreeBuffer(*(Buffer*)(&tLocal11));
        sub_0000000144A3FA70(pArg5, &tLocal2);
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal5));
        sub_0000000144A82DB0(&pLocal3);
        sub_0000000143E2D160(&tLocal2);
        ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
        return;
    }
    sub_0000000144A3FA70(pArg5, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal5));
    sub_0000000144A82DB0(&pLocal3);
    sub_0000000143E2D160(&tLocal2);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
