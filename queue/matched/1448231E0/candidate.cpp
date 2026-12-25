// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A13030;
struct Object_1448231E0;
struct Object_1448231E0_1;
struct Object_1448231E0_2;
struct Object_1448231E0_3;
struct Object_1448231E0
{
    void* _unk0x00[18];
};
struct Object_1448231E0_1
{
    long long _unk0x00[5];
};
struct Object_1448231E0_2
{
    long long _unk0x00[5];
};
struct Object_1448231E0_3
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001448244B0(void*, void*, void*, int, void*, void*);   // 0x00000001448244B0
int sub_0000000144824A60();   // 0x0000000144824A60
void sub_0000000144825ED0(void*, void*);   // 0x0000000144825ED0
void* sub_0000000144829200(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144829200
void* sub_000000014482A550(void*);   // 0x000000014482A550
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x00000001448231E0
int sub_00000001448231E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000144824A60();
    Object_1448231E0 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = 0;
    void* pLocal5 = sub_000000014482A550(pArg4);
    Object_1448231E0_1 tLocal7;
    unsigned char nLocal8;
    void* pLocal6 = String_143E5C680(&tLocal7, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal8));
    unsigned char nLocal11;
    Object_1448231E0_2 tLocal10;
    void* pLocal9 = String_143E5C680(&tLocal10, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal11));
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_00000001448244B0;
    Object_1448231E0_3 tLocal14;
    sub_0000000144825ED0(&tLocal14.a08, sub_0000000144829200(pLocal2, &pLocal13, &pLocal12, pLocal9, pLocal6, &nLocal1, pLocal5, &pLocal4));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal14.a08);
    ((sub_0000000140064930_Slot*)(&tLocal14.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    FreeBuffer(*(Buffer*)(&tLocal10));
    FreeBuffer(*(Buffer*)(&tLocal7));
    return nLocal1;
}
