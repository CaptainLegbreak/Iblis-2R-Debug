// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035A260;
struct Object_14035A260_1;
#pragma pack(push, 1)
struct Object_14035A260
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_14035A260_1
{
    Object_14035A260* p00;              // 0x00
};

extern unsigned char g_0000000149D2B810;   // 0x0000000149D2B810
void* sub_0000000140348450(void*, int, void*);   // 0x0000000140348450
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140356B70(void*);   // 0x0000000140356B70
// iblis: differs the result is used here
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0

// 0x000000014035A260
void* sub_000000014035A260(Object_14035A260_1* pArg1, void* pArg2, void* pArg3)
{
    switch (pArg1->p00->n39)
    {
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    default:
    {
        if (g_0000000149D2B810)
        {
            g_0000000149D2B810 = 0;
                int nLocal2;
            void* pLocal1 = sub_0000000140348450(&nLocal2, 1, pArg1->p00);
                int nLocal4;
            void* pLocal3 = &nLocal4;
            void* pLocal5 = sub_00000001403E76A0((int*)pArg3, pLocal3);
            sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal1, pLocal5));
            sub_0000000140356B70(&nLocal2);
            sub_0000000140356B70(pArg3);
            return pArg2;
        }
            int nLocal7;
        void* pLocal6 = sub_0000000140348450(&nLocal7, 2, pArg1->p00);
            int nLocal9;
        void* pLocal8 = &nLocal9;
        void* pLocal10 = sub_00000001403E76A0((int*)pArg3, pLocal8);
        sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal6, pLocal10));
        sub_0000000140356B70(&nLocal7);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    case 1:
    case 2:
    case 5:
    case 6:
    {
            int nLocal12;
        void* pLocal11 = sub_0000000140348450(&nLocal12, 2, pArg1->p00);
            int nLocal14;
        void* pLocal13 = &nLocal14;
        void* pLocal15 = sub_00000001403E76A0((int*)pArg3, pLocal13);
        sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal11, pLocal15));
        sub_0000000140356B70(&nLocal12);
        sub_0000000140356B70(pArg3);
        return pArg2;
        return sub_0000000140356B70(pArg3);
    }
    }
}
