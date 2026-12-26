// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1403C3A70;
struct Object_1435061D0;
struct Object_1435061D0_1;
struct Object_1435061D0_2;
struct Object_1435061D0_3;
struct Object_1435061D0
{
    void* _unk0x00[2];
};
struct Object_1435061D0_1
{
    long long _unk0x00[24];
};
struct Object_1435061D0_2
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
};
struct Object_1435061D0_3
{
    void* _unk0x00[3];
};
struct Interface_1435061D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
int sub_0000000143506820(void*, void*, void*, void*);   // 0x0000000143506820

struct Class_1435061D0_0
{
    Class_1435061D0_0(void*, void*);   // 0x0000000140B48810
    ~Class_1435061D0_0();   // 0x0000000140366EE0
    long long _unk0x00[24];
};

// 0x00000001435061D0
int sub_00000001435061D0(Object_1435061D0_2* pArg1, void* pArg2)
{
    Object_1435061D0 tLocal4;
    void* pLocal3 = &tLocal4;
    unsigned char nLocal6;
    Class_1435061D0_0 tLocal5(Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg2), Allocator_143E5C680(&nLocal6));
    if (!sub_0000000143506820((Object_1435061D0_1*)&tLocal5, 0, sub_0000000140363840(&pArg1->n90), &pArg1->n90))
    {
        sub_00000001403C3A70((Object_1435061D0_1*)&tLocal5, 0, sub_0000000140363840(&pArg1->n90), (Object_1403C3A70*)(&pArg1->nB8));
        Object_1435061D0_3 tLocal8;
        void* pLocal7 = &tLocal8;
        return ((Interface_1435061D0*)pArg1->p88)->vf5(((sub_00000001403C03E0_Pair*)((Object_1435061D0_1*)&tLocal5))->Make(pLocal7));
    }
    return 0;
}
