// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1408FF160;
struct Object_1408FEE30;
struct Object_1408FEE30_1;
struct Object_1408FEE30_2;
struct Object_1408FEE30_3;
struct Object_1408FEE30_4;
struct Object_1408FEE30_2;
struct Object_1408FEE30_6;
struct Object_1408FEE30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
};
struct Object_1408FEE30_1
{
    char _unk0x00[0x60];
};
struct Object_1408FEE30_2
{
    char _unk0x00[0x10];
};
struct Object_1408FEE30_3
{
    char _unk0x00[0x10];
};
struct Object_1408FEE30_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1408FEE30_6
{
    char _unk0x00[0x30];
};

extern void* g_00000001499902D8;   // 0x00000001499902D8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001408F8610(void*);   // 0x00000001408F8610
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void sub_00000001408FEF60(void*);   // 0x00000001408FEF60
void* sub_00000001408FF160(Object_1408FF160*, void*, void*);   // 0x00000001408FF160
void* sub_00000001408FF3B0(void*, void*, void*);   // 0x00000001408FF3B0
void sub_00000001408FF460(void*, void*);   // 0x00000001408FF460

// 0x00000001408FEE30
void sub_00000001408FEE30(Object_1408FEE30* pArg1)
{
    pArg1->n48 = 1;
    void* pLocal1 = (void*)sub_00000001408FEF60;
    Object_1408FEE30_1 tLocal2;
    sub_00000001408FF160((Object_1408FF160*)(&tLocal2), (void*)"Help", &pLocal1);
    Object_1408FEE30_3 tLocal3;
    Object_1408FEE30_2 tLocal5;
    Object_1408FEE30_4 tLocal4;
    tLocal5 = *(Object_1408FEE30_2*)sub_00000001408FF3B0(&tLocal3, &tLocal2, (void*)(&tLocal2 + 1));
    sub_00000001408FF460(&pArg1->n08, &tLocal5);
    VectorDestructorIterator((long long)(&tLocal2), 96, 1, (void(*)(void*))sub_00000001408F8610);
    int nLocal7;
    void* pLocal6 = Allocator_143E5C680(&nLocal7);
    void* pLocal8 = g_00000001499902D8;
    Object_1408FEE30_6 tLocal9;
    String_143E5C680(&tLocal9, pLocal8, (unsigned long long)pLocal6);
    sub_00000001408FA0D0(pArg1, &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal9));
}
