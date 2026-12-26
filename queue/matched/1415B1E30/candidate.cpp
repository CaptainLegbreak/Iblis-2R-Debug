// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_14040F410_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14069E330;
struct Object_141002300;
struct Object_1415B1E30;
struct Object_1415B1E30_1;
struct Object_1415B1E30_2;
struct Object_1415B1E30_3;
struct Object_1415B1E30
{
    Object_1415B1E30_2* p00;            // 0x00
};
struct Object_1415B1E30_1
{
    Object_1415B1E30_1() = default; Object_1415B1E30_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415B1E30_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};
struct Object_1415B1E30_3
{
    void* p00;                          // 0x00
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void* sub_000000014040F410(Object_14040F410_1*);   // 0x000000014040F410
void* sub_000000014041CDC0(Object_14041CDC0_1*, Object_14041CDC0_2*);   // 0x000000014041CDC0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_0000000141002300(Object_141002300*, unsigned char);   // 0x0000000141002300
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0

// 0x00000001415B1E30
void sub_00000001415B1E30(Object_1415B1E30* pArg1)
{
    void* pLocal1 = pArg1->p00;
    Object_1415B1E30_1 tLocal2;
    sub_000000014069E3F0(pLocal1, &tLocal2);
    int aLocal4[] = { tLocal2.n00, tLocal2.n04, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + tLocal2.n0C };
    unsigned char nLocal3 = (unsigned char)((unsigned long long)pArg1->p00 >> 8);
    sub_0000000141002300((Object_141002300*)aLocal4, nLocal3);
    if (pArg1->p00->p30)
    {
        void* pLocal5 = pArg1->p00->p30;
        void* pLocal7;
        void* pLocal6 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014069E4D0(pLocal5, &pLocal7));
        void* pLocal8 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pArg1->p00->n48), (Object_14041CDC0_2*)(&pLocal6));
        void* pLocal9 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal8), sub_000000014069E380((Object_14069E330*)pArg1->p00));
        void* pLocal10 = pArg1->p00->p30;
        void* pLocal12;
        void* pLocal11 = sub_00000001403916E0((Object_1403916E0_1*)sub_00000001415B0EA0((Object_14069E330*)pLocal10, &pLocal12));
        void* pLocal13 = sub_000000014040E800((Object_14040E800_1*)(&pLocal11), (Object_14040E800_2*)(&pLocal9));
        Object_1415B1E30_3 tLocal14;
        tLocal14.p00 = sub_000000014040F410((Object_14040F410_1*)(&pLocal13));
        if (GetRenderingToHD())
        {
            sub_0000000141002B60(*(int*)((char*)&tLocal14 + 0) - 3, *(int*)((char*)&tLocal14 + 4) - 3, *(int*)((char*)&tLocal14 + 0) + 4, *(int*)((char*)&tLocal14 + 4) + 4, nLocal3, 1, 1);
            return;
        }
        sub_0000000141002FA0(*(int*)((char*)&tLocal14 + 0) - 4, *(int*)((char*)&tLocal14 + 4) - 4, *(int*)((char*)&tLocal14 + 0) + 4, *(int*)((char*)&tLocal14 + 4) + 4, nLocal3, 255);
        sub_0000000141002FA0(*(int*)((char*)&tLocal14 + 0) + 4, *(int*)((char*)&tLocal14 + 4) - 4, *(int*)((char*)&tLocal14 + 0) - 4, *(int*)((char*)&tLocal14 + 4) + 4, nLocal3, 255);
    }
}
