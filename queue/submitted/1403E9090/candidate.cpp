// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403E9090;
struct Object_1403E9090_1;
struct Object_1403E9090_1
{
    char _unk0x00[0x110];
};
struct Object_1403E9090
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145BDC2F3[];   // 0x0000000145BDC2F3
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001403E9010(void*);   // 0x00000001403E9010
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void sub_0000000141000810();   // 0x0000000141000810
void sub_0000000141000860(int, int);   // 0x0000000141000860
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
void sub_00000001419692F0(void*, void*);   // 0x00000001419692F0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001419A95B0(void*, int);   // 0x00000001419A95B0
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860

// 0x00000001403E9090
unsigned char sub_00000001403E9090(Object_1403E9090* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001403E9010(pArg1))
        return 1;
    unsigned char nLocal1 = 0;
    int* pLocal2;
    bool bLocal3;
    unsigned char nLocal4;
    switch (nArg2)
    {
    case 8:
        pLocal2 = pArg3;
        bLocal3 = (*pLocal2 & 0x3FFFFFFF) == 13;
        nLocal4 = OsInputIsKeyDown(18) ? true : false;
        if ((*pLocal2 & 0x3FFFFFFF) == 120)
        {
            Object_1403E9090_1 tLocal5;
            sub_00000001419A95B0(&tLocal5, 260);
            void* pLocal6;
            sub_00000001403EF270(&pLocal6);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9 = sub_0000000140347B40(sub_0000000140381240(&pLocal7, sub_00000001403EFA10(&pLocal6, &pLocal8)));
            Buffer tLocal10;
            InlineString16(&tLocal10);
            sub_000000014033D8E0(&tLocal10, (void*)"\\Screenshot-");
            Buffer tLocal11;
            sub_00000001403C2910(&tLocal10, sub_000000014376F860(&tLocal11, pLocal9));
            FreeBuffer(tLocal11);
            sub_000000014033D8E0(&tLocal10, (void*)".jpg");
            sub_00000001403EA9E0(&tLocal5, sub_000000014033DC20(&tLocal10));
            sub_00000001416CCC30(&tLocal5);
            sub_00000001419692F0(g_0000000145BDC2F3, &tLocal5);
            nLocal1 = 1;
            FreeBuffer(tLocal10);
        }
        else if (nLocal4 && bLocal3)
        {
            sub_0000000141000810();
            nLocal1 = 1;
        }
        break;
    case 9:
        if (pArg1->n10 == 44)
        {
            sub_00000001416CCC30(nullptr);
            nLocal1 = 1;
        }
        break;
    case 4:
        sub_0000000141000860(pArg1->n10, pArg1->n14);
    }
    return nLocal1;
}
