// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410AF080_1;
struct Object_14110DCA0;
struct Object_14110DCA0_1;
struct Object_1410AF0F0;
struct Object_1410AF0F0;
struct Object_1410AF0F0_2;
struct Object_1410AF0F0;
struct Object_1410AF0F0_4;
struct Object_1410AF0F0;
struct Object_1410AF0F0
{
    int _unk0x00[3];
};
struct Object_1410AF0F0_2
{
    long long _unk0x00[2];
};
struct Object_1410AF0F0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    unsigned char n34;                  // 0x34
    char _unk0x35[7];
};

void* sub_00000001410AF080(void*, void*, Object_1410AF080_1*);   // 0x00000001410AF080
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
bool sub_000000014110DCA0(Object_14110DCA0*, Object_14110DCA0_1*);   // 0x000000014110DCA0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001410AF0F0
void sub_00000001410AF0F0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_1410AF0F0 tLocal1;
    tLocal1 = *(Object_1410AF0F0*)pArg5;
    Object_1410AF0F0 tLocal4 = {};
    int nLocal2 = nArg3;
    Object_1410AF0F0_4 tLocal5;
    for (; nLocal2 <= nArg4; ++nLocal2)
    {
        Object_1410AF0F0_2 tLocal3;
        tLocal4 = *(Object_1410AF0F0*)sub_00000001410AF080(pArg1, &tLocal3, (Object_1410AF080_1*)((int*)pArg2 + nLocal2));
        *(Object_1410AF0F0*)(&tLocal5.n18) = *(Object_1410AF0F0*)pArg7;
        *(Object_1410AF0F0*)(&tLocal5) = tLocal1;
        *(Object_1410AF0F0*)(&tLocal5.n0C) = tLocal4;
        void* pLocal6 = sub_0000000142B78350();
        sub_00000001410CA410(pLocal6, g_000000014826EF50, &tLocal5, 1);
        tLocal1 = tLocal4;
    }
    if (sub_000000014110DCA0((Object_14110DCA0*)(&tLocal1), (Object_14110DCA0_1*)pArg6) && sub_000000014110DCA0((Object_14110DCA0*)pArg6, (Object_14110DCA0_1*)""))
    {
        Object_1410AF0F0 tLocal7;
        tLocal7 = *(Object_1410AF0F0*)pArg7;
        *(Object_1410AF0F0*)(&tLocal5.n28) = tLocal1;
        *(Object_1410AF0F0*)(&tLocal5.n34) = *(Object_1410AF0F0*)pArg6;
        void* pLocal8 = sub_0000000142B78350();
        sub_00000001410CA410(pLocal8, g_000000014826EF50, &tLocal5.n28, 1);
    }
}
