// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435868D0;
struct Object_1435868D0_1;
struct Object_1435868D0_2;
struct Object_1435868D0_2
{
    char _unk0x00[0x28];
};
struct Object_1435868D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x23];
    int n2C;                                // 0x2C
};
struct Object_1435868D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xC7];
    void* p128;                             // 0x128
    char _unk0x130[0x30];
    unsigned char n160;                     // 0x160
};

extern void* g_000000014821F630;   // 0x000000014821F630
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_0000000143587AB0(void*, unsigned char, int, void*);   // 0x0000000143587AB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143588090(void*);   // 0x0000000143588090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143588AD0(unsigned char);   // 0x0000000143588AD0
void* sub_0000000143588B30(unsigned char);   // 0x0000000143588B30
void* sub_0000000143589860(void*, void*);   // 0x0000000143589860
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435899A0(void*, void*);   // 0x00000001435899A0
void* sub_000000014358B840(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014358B840
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014358B990(void*, void*);   // 0x000000014358B990
bool sub_000000014358DB40(void*);   // 0x000000014358DB40

// 0x00000001435868D0
int sub_00000001435868D0(Object_1435868D0* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned char nArg5, int* pArg6, unsigned char* pArg7, int nArg8)
{
    *pArg6 = -1;
    *pArg7 = 17;
    if (sub_000000014358DB40(&pArg1->n60))
        return 0;
    void* pLocal1 = sub_00000001403EE5A0();
    void* pLocal2 = pLocal1;
    if (sub_00000001435899A0(pLocal2, pArg1->p128))
    {
        void* pLocal3 = sub_00000001415BF810(pLocal2, g_000000014821F630);
        pArg1->p128 = pLocal3;
        sub_0000000143588090(pArg1);
    }
    void* pLocal4;
    sub_0000000140A26B90(&pLocal4, &pArg1->n160);
    unsigned char nLocal5 = nArg8 != 0 ? true : false;
    *pArg6 = sub_0000000143587AB0(pArg1, nLocal5, nArg8, pLocal2);
    if (*pArg6 == -1)
    {
        *pArg6 = sub_0000000143587AB0(pArg1, !nLocal5 ? true : false, nArg8, pLocal2);
        if (*pArg6 == -1)
        {
            int nLocal6 = 0;
            sub_0000000140A26BD0(&pLocal4);
            return nLocal6;
        }
    }
    Object_1435868D0_1* pLocal7 = *(Object_1435868D0_1**)sub_0000000143589860(&pArg1->n60, pArg6);
    ++pLocal7->n2C;
    Object_1435868D0_2 tLocal8;
    sub_000000014358B990(&tLocal8, pArg4);
    void* pLocal9 = sub_0000000143588B30(nArg5);
    void* pLocal10 = sub_0000000143588AD0(nArg5);
    void* pLocal11 = bcString::Data(&pArg1->n20);
    void* pLocal12 = bcString::Data(&pLocal7->n08);
    void* pLocal13 = sub_000000014358B840(&pArg2, (void*)(unsigned long long)(unsigned int)nArg3, &pLocal12, &pLocal11, &pLocal10, &tLocal8, &pLocal9);
    *pArg7 = 0;
    int nLocal14 = (int)pLocal13;
    sub_0000000140A26BD0(&pLocal4);
    return nLocal14;
}
