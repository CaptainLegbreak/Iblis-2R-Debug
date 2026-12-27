// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
namespace blz { struct attributes; }
struct Object_140345970;
struct Object_141975AE0;
struct Object_141976100;
struct Object_141976370;
struct Object_141975070;
struct Object_141975070_1;
struct Object_141975070_2;
struct Object_141975070_3;
struct Object_141975070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_141975070_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_141975070_2
{
    int n00;                                // 0x00
};
struct Object_141975070_3
{
    void* _unk0x00[3];
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_00000001403452D0(blz::attributes*);   // 0x00000001403452D0
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
int sub_00000001404E7DE0(char(&)[0x20], char const*, ...);   // 0x00000001404E7DE0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
int sub_0000000141975AE0(Object_141975AE0*, int);   // 0x0000000141975AE0
void* sub_0000000141976100(Object_141976100*, void*, void*, void*, void*);   // 0x0000000141976100
void* sub_0000000141976370(Object_141976370*);   // 0x0000000141976370
void sub_00000001419783A0(void*, void*, void*, void*);   // 0x00000001419783A0
int sub_0000000141979620();   // 0x0000000141979620
void sub_0000000141979830(void*, void*);   // 0x0000000141979830
void sub_0000000141979B20(void*, void*);   // 0x0000000141979B20
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000141975070
void sub_0000000141975070(Object_141975070* pArg1)
{
    void* pLocal1 = &pArg1->n1A8;
    sub_00000001419783A0(pLocal1, bc::AllocatorInstance(), (void*)10485760, (void*)"Jobs");
    sub_000000014033ABD0(&pArg1->n00, 0);
    void* pLocal2 = &pArg1->n1A0;
    sub_0000000141979B20(pLocal2, sub_0000000141976370((Object_141976370*)(&pArg1->n1A8)));
    int nLocal3 = 6;
    Object_141975070_1 tLocal4;
    sub_00000001403452D0((blz::attributes*)(&tLocal4));
    tLocal4.n28 = nLocal3;
    tLocal4.n24 = -1;
    sub_00000001404E7DE0(*(char(*)[0x20])&tLocal4, "Fog:JobSystemThread");
    tLocal4.n20 = 0x200000;
    int nLocal5 = sub_0000000141979620();
    int nLocal6 = 4;
    int nLocal7 = 4;
    int nLocal8 = 16;
    int nLocal9 = nLocal5 - 4;
    int nLocal10 = ((Object_141975070_2*)sub_0000000140502C70(&nLocal9, &nLocal7, &nLocal8))->n00;
    int nLocal11 = nLocal10 > 8 ? 2 : 1;
    int nLocal12 = 0;
    for (; nLocal12 < nLocal10; ++nLocal12)
    {
        int nLocal13 = nLocal12 < nLocal11 ? 2 : 0;
        void* pLocal14 = &pArg1->n08;
        int nLocal15 = nLocal13;
        void* pLocal16 = pArg1;
        void* pLocal17 = (void*)sub_0000000141975AE0;
        Object_141975070_3 tLocal18;
        sub_0000000141979830(pLocal14, sub_0000000141976100((Object_141976100*)(&tLocal18), &tLocal4, &pLocal17, &pLocal16, &nLocal15));
        sub_0000000140345970((Object_140345970*)(&tLocal18));
    }
}
