// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C0820;
struct Object_1435BE770;
struct Object_1435BE770_1;
struct Object_1435BE770_2;
struct Object_1435BE770_3;
struct Object_1435BE770_4;
struct Object_1435BE770_5;
struct Object_1435BE770
{
    void* _unk0x00[2];
};
struct Object_1435BE770_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435BE770_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435BE770_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435BE770_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435BE770_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001435BD630(Object_1435BE770, void*, void*);   // 0x00000001435BD630
// iblis: differs a struct is passed by value
void sub_00000001435BE770(void*, void*, void*, Object_1435BE770);   // 0x00000001435BE770
// iblis: differs it calls itself with a copy of the struct
void sub_00000001435BF990(void*, void*, Object_1435BE770);   // 0x00000001435BF990
// iblis: differs a struct is passed by value
void* sub_00000001435C0820(Object_1435C0820*, Object_1435C0820*, Object_1435BE770);   // 0x00000001435C0820
// iblis: differs a struct is passed by value
void sub_00000001435C18C0(void*, void*, Object_1435BE770);   // 0x00000001435C18C0
// iblis: differs a struct is passed by value
void sub_00000001435C2DC0(void*, void*);   // 0x00000001435C2DC0

// 0x00000001435BE770
void sub_00000001435BE770(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 32;
    while ((long long)((char*)pArg2 - (char*)pArg1) >> 4 > 32 && (long long)pArg3 > 0)
    {
        void* pLocal2 = pArg1;
        Object_1435BE770_5* pLocal3 = (Object_1435BE770_5*)((char*)pArg2 - 16);
        Object_1435BE770_1* pLocal4 = (Object_1435BE770_1*)pLocal2;
        Object_1435BE770_4* pLocal5 = (Object_1435BE770_4*)pLocal3;
        Object_1435BE770_2* pLocal6 = (Object_1435BE770_2*)pLocal2;
        void* pLocal7 = pLocal3;
        void* pLocal8 = sub_00000001435C0820((Object_1435C0820*)pArg1, (Object_1435C0820*)pArg2, *(Object_1435BE770*)pArg4);
        sub_00000001435C2DC0(pLocal8, pLocal3);
        for (;;)
        {
            while (sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal4, pLocal3))
            {
                pLocal4 = (Object_1435BE770_1*)(&pLocal4->n10);
            }
            do
            {
                pLocal5 = (Object_1435BE770_4*)((char*)pLocal5 - 16);
            } while (sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if ((void*)pLocal4 >= pLocal5)
            {
                break;
            }
            sub_00000001435C2DC0(pLocal4, pLocal5);
            if (!sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal4, pLocal3) && !sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal3, pLocal4))
            {
                void* pLocal9 = pLocal6;
                sub_00000001435C2DC0(pLocal9, pLocal4);
                pLocal6 = (Object_1435BE770_2*)(&pLocal6->n10);
            }
            if (!sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal3, pLocal5) && !sub_00000001435BD630(*(Object_1435BE770*)pArg4, pLocal5, pLocal3))
            {
                pLocal7 = (char*)pLocal7 - 16;
                sub_00000001435C2DC0(pLocal5, pLocal7);
            }
            pLocal4 = (Object_1435BE770_1*)(&pLocal4->n10);
        }
        sub_00000001435C2DC0(pLocal4, pLocal3);
        pLocal5 = (Object_1435BE770_4*)((char*)pLocal4 - 16);
        pLocal4 = (Object_1435BE770_1*)(&pLocal4->n10);
        Object_1435BE770_3* pLocal10 = (Object_1435BE770_3*)pLocal2;
        for (; (void*)(&pLocal10->n10) < pLocal6; pLocal10 = (Object_1435BE770_3*)(&pLocal10->n10), pLocal5 = (Object_1435BE770_4*)((char*)pLocal5 - 16))
        {
            sub_00000001435C2DC0(pLocal10, pLocal5);
        }
        void* pLocal11 = (char*)pLocal3 - 16;
        for (; pLocal11 > pLocal7; pLocal11 = (char*)pLocal11 - 16, pLocal4 = (Object_1435BE770_1*)(&pLocal4->n10))
        {
            sub_00000001435C2DC0(pLocal4, pLocal11);
        }
        pArg3 = (void*)((long long)pArg3 >> 1);
        sub_00000001435BE770(pLocal2, &pLocal5->n10, pArg3, *(Object_1435BE770*)pArg4);
        pArg1 = pLocal4;
        pArg2 = &pLocal3->n10;
    }
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 4 > 32)
    {
        sub_00000001435C18C0(pArg1, pArg2, *(Object_1435BE770*)pArg4);
        return;
    }
    if (pArg2 > pArg1)
    {
        sub_00000001435BF990(pArg1, pArg2, *(Object_1435BE770*)pArg4);
    }
}
