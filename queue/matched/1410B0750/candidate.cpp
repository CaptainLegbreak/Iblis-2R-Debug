// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1410E8C50;
struct Object_14376F3C0;
struct Object_1410B0750;
struct Object_1410B0750_1;
struct Object_1410B0750_2;
struct Object_1410B0750_3;
struct Object_1410B0750_4;
struct Object_1410B0750
{
    void* _unk0x00[5];
};
struct Object_1410B0750_1
{
    void* _unk0x00[5];
};
struct Object_1410B0750_2
{
    long long _unk0x00[5];
};
struct Object_1410B0750_3
{
    void* _unk0x00[2];
};
struct Object_1410B0750_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_000000014104CFA0(void*, void*);   // 0x000000014104CFA0
bool sub_000000014106B2C0(void*);   // 0x000000014106B2C0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_00000001410E8C50(Object_1410E8C50*);   // 0x00000001410E8C50
void* sub_0000000141119CE0(void*);   // 0x0000000141119CE0
void* sub_0000000141122860(void*, void*);   // 0x0000000141122860
void* sub_0000000141131770(void*);   // 0x0000000141131770
void BeginPreload(void*);   // 0x0000000142D05210
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0

// 0x00000001410B0750
void sub_00000001410B0750(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)((long long*)pArg1)[0];
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal4 = (void*)((long long*)pArg1)[1];
    Object_1410B0750 tLocal5;
    String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
    int nLocal6 = sub_000000014376F3C0(&tLocal5, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal5));
    void* pLocal7 = (void*)((long long*)pArg1)[2];
    unsigned char nLocal9;
    void* pLocal8 = Allocator_143E5C680(&nLocal9);
    void* pLocal10 = (void*)((long long*)pArg1)[3];
    Object_1410B0750_1 tLocal11;
    String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal8);
    int nLocal12 = sub_000000014376F3C0(&tLocal11, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal11));
    unsigned char nLocal14;
    void* pLocal13 = Allocator_143E5C680(&nLocal14);
    void* pLocal15 = (void*)((long long*)pArg1)[4];
    Object_1410B0750_2 tLocal16;
    String_143E5C680(&tLocal16, pLocal15, (unsigned long long)pLocal13);
    int nLocal17 = sub_000000014376F3C0(&tLocal16, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal16));
    Object_1410B0750_3 tLocal18;
    sub_000000014104CFA0(&tLocal18, pLocal1);
    if (sub_000000014106B2C0(&tLocal18))
    {
        void* pLocal19 = sub_0000000141119CE0(sub_000000014106B400(&tLocal18));
        void* pLocal20 = (void*)(long long)nLocal6 < sub_0000000141131770(pLocal19) ? sub_0000000141122860(pLocal19, (void*)(long long)nLocal6) : sub_00000001410E8C50((Object_1410E8C50*)pLocal19);
        Object_1410B0750_4* pLocal21 = (Object_1410B0750_4*)pLocal20;
        sub_00000001404B6580(&pLocal21->n08, pLocal7);
        pLocal21->n00 = nLocal12;
        pLocal21->n04 = nLocal17;
        if (!bcIsStrNullOrEmpty((char*)pLocal7))
        {
            BeginPreload(pLocal7);
        }
    }
    ((Shared_1405830D0*)(&tLocal18))->Shared_1405830D0::~Shared_1405830D0();
}
