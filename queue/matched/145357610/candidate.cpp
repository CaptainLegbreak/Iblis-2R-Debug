// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1453618B0_1;
struct Object_145357610;
struct Object_145357610_1;
struct Object_145357610_2;
struct Object_145357610_3;
struct Object_145357610_4;
struct Object_145357610_5;
struct Object_145357610_6;
struct Object_145357610_7;
struct Object_145357610
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357610_1
{
    long long n00;                      // 0x00
};
struct Object_145357610_2
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357610_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_145357610_4
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_145357610_5
{
    long long _unk0x00[1];
};
struct Object_145357610_6_Base1 { void* _bytes[2]; };
struct Object_145357610_6_Base2 { void* _first; };
struct Object_145357610_6 : Object_145357610_6_Base1, Object_145357610_6_Base2
{
    char _unk0x18[0x80];
};
struct Object_145357610_7
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void sub_0000000144AF4D60(void*, int);   // 0x0000000144AF4D60
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145357610
bool sub_0000000145357610(Object_145357610_4* pArg1, void* pArg2, Object_145357610_1* pArg3)
{
    int nLocal1 = 0xC01C;
    Object_145357610 tLocal2;
    tLocal2.p08 = pArg2;
    tLocal2.n04 = 2;
    tLocal2.n00 = *(int*)((char*)pArg3 + 0);
    Object_145357610_2 tLocal3;
    tLocal3.n04 = 1;
    tLocal3.p08 = &tLocal2;
    tLocal3.n00 = 0;
    int nLocal4 = 0;
    Object_145357610_5 tLocal6;
    int nLocal5 = ((int (*)(void*, int, int, int, int, int, void*, int, void*, void*, void*, void*))((Object_145357610_3*)sub_000000014535C4A0(sub_00000001453627C0()))->p30)(&pArg1->n40, 0, 0, 0xC01C, 0, 16, 0, 0, &pArg1->n50, &tLocal3, &nLocal4, &tLocal6);
    if (nLocal5 != 0x90312)
    {
        Object_145357610_6 tLocal7;
        sub_00000001403BECE0(&tLocal7, 24, 1);
        sub_0000000144AF4D60(sub_00000001403BD1A0(&(Object_145357610_6_Base2&)tLocal7, (void*)"SChannel GetClientHello failed: "), nLocal5);
        Object_145357610_7 tLocal8;
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal7), &tLocal8)));
        FreeBuffer(*(Buffer*)(&tLocal8));
        unsigned char nLocal9 = 0;
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal7));
        return *(bool*)&nLocal9;
    }
    if (!tLocal2.n00)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"Nothing to send for client hello");
        return false;
    }
    pArg3->n00 = (unsigned long long)tLocal2.n00;
    return true;
}
