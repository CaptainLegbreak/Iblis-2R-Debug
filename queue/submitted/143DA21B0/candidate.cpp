// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DA21B0;
struct Object_143DA21B0_1;
struct Object_143DA21B0_2;
struct Object_143DA21B0_3;
struct Object_143DA21B0_1;
struct Object_143DA21B0_5;
struct Object_143DA21B0_6;
struct Object_143DA21B0
{
    char _unk0x00[0x60];
};
struct Object_143DA21B0_1
{
    char _unk0x00[0x10];
};
struct Object_143DA21B0_2
{
    char _unk0x00[0x10];
};
struct Object_143DA21B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143DA21B0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DA21B0_6
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7D978;   // 0x0000000149C7D978
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001408F8610(void*);   // 0x00000001408F8610
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void* sub_00000001408FF3B0(void*, void*, void*);   // 0x00000001408FF3B0
void sub_00000001408FF460(void*, void*);   // 0x00000001408FF460
void sub_0000000143DA22D0(void*);   // 0x0000000143DA22D0
void sub_0000000143DA2DE0(void*, void*, void*);   // 0x0000000143DA2DE0

// 0x0000000143DA21B0
void sub_0000000143DA21B0(Object_143DA21B0_5* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143DA22D0;
    Object_143DA21B0 tLocal2;
    sub_0000000143DA2DE0(&tLocal2, (void*)"Who", &pLocal1);
    Object_143DA21B0_2 tLocal3;
    Object_143DA21B0_1 tLocal5;
    Object_143DA21B0_3 tLocal4;
    tLocal5 = *(Object_143DA21B0_1*)sub_00000001408FF3B0(&tLocal3, &tLocal2, (void*)(&tLocal2 + 1));
    sub_00000001408FF460(&pArg1->n08, &tLocal5);
    VectorDestructorIterator((long long)(&tLocal2), 96, 1, (void(*)(void*))sub_00000001408F8610);
    int nLocal7;
    void* pLocal6 = Allocator_143E5C680(&nLocal7);
    void* pLocal8 = g_0000000149C7D978;
    Object_143DA21B0_6 tLocal9;
    String_143E5C680(&tLocal9, pLocal8, (unsigned long long)pLocal6);
    sub_00000001408FA0D0(pArg1, &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal9));
}
