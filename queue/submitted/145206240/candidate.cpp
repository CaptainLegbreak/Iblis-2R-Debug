// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145157200;
struct Object_145157200_1;
struct Object_14515F330;
struct Object_14516E360;
struct Object_145206240;
struct Object_145206240_1;
struct Object_145206240_2;
struct Object_145206240_3;
struct Object_145157200
{
    Object_145157200(Object_145157200_1*);   // 0x0000000145157200
    Object_145157200(const Object_145157200&);
    void* _unk0x00[7];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145206240
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145206240_1
{
    void* _unk0x00[2];
};
struct Object_145206240_2
{
    long long _unk0x00[5];
};
struct Object_145206240_3
{
    long long _unk0x00[4];
};
struct Interface_145206240
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Object_145157200, const Value_1403353E0&);
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000142A188E0(void*, void*, void*, int, int);   // 0x0000000142A188E0
bool sub_0000000142A2C020(void*, unsigned short, void*);   // 0x0000000142A2C020
void* sub_000000014515F330(Object_14515F330*, void*);   // 0x000000014515F330
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void sub_00000001452050C0(void*);   // 0x00000001452050C0
bool sub_0000000145205500(void*);   // 0x0000000145205500
void* sub_0000000145205580(void*);   // 0x0000000145205580
void sub_0000000145206CD0(void*, void*);   // 0x0000000145206CD0

// 0x0000000145206240
void sub_0000000145206240(Object_145206240* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->p00)
    {
        ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal1 = &pArg1->n08;
    Object_145206240_1 tLocal2;
    sub_0000000145206CD0(pLocal1, &tLocal2);
    if (!sub_0000000145205500(&tLocal2))
    {
        sub_00000001452050C0(&tLocal2);
        ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
        return;
    }
    alignas(2) unsigned short nLocal3 = sub_000000014516E360((Object_14516E360*)pArg2);
    Object_145206240_2 tLocal5;
    void* pLocal4 = c_str(sub_000000014515F330((Object_14515F330*)pArg2, &tLocal5));
    Object_145206240_3 tLocal6;
    sub_0000000142A2C020(pLocal4, nLocal3, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal5));
    void* pLocal7 = pArg1->p00;
    int nLocal8 = sub_0000000142A188E0(pLocal7, &tLocal6, pArg3, *(int*)&pArg4, 0);
    if (nLocal8)
    {
        void* pLocal9 = sub_0000000145205580(&tLocal2);
        unsigned char nLocal10;
        ((Interface_145206240*)pLocal9)->vf3(Object_145157200((Object_145157200_1*)pArg2), { (void const*)"Unable to send UDP data", (unsigned long long)Allocator_143E5C680(&nLocal10) });
        sub_00000001452050C0(&tLocal2);
        ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
        return;
    }
    sub_00000001452050C0(&tLocal2);
    ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
}
