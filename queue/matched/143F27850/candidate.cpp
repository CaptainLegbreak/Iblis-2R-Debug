// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_1406463D0;
struct Object_143F27850;
struct Object_143F27850_1;
struct Object_143F27850_2;
struct Object_143F27850_3;
struct Object_143F27850_4;
struct Object_143F27850_5;
struct sub_00000001406FA4C0_Object;
struct sub_00000001415FBD30_Object;
struct Object_143F27850_5
{
    void* _unk0x00[4];
};
struct Object_143F27850_4
{
    void* _unk0x00[3];
};
struct Object_143F27850_3
{
    void* _unk0x00[1];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F27850_2
{
    void* _unk0x00[3];
};
struct Object_143F27850_1
{
    void* _unk0x00[3];
};
struct Object_143F27850
{
    void* _unk0x00[1];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct D2RLoadingStrc
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    sub_00000001415FBD30_Object* p1B0;      // 0x1B0
    unsigned char n1B8;                     // 0x1B8
};

bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
bool sub_0000000140477850(void*, void*);   // 0x0000000140477850
bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
void* sub_0000000140646DE0(void*, void*);   // 0x0000000140646DE0
void* sub_0000000140649260(void*, void*, void*);   // 0x0000000140649260
void* sub_0000000140649520(void*, void*, void*);   // 0x0000000140649520
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
void* sub_00000001406FA4E0(void*);   // 0x00000001406FA4E0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0
void sub_0000000143F26680(D2RLoadingStrc*);   // 0x0000000143F26680
bool sub_0000000143F296C0(void*, void*);   // 0x0000000143F296C0
bool sub_0000000143F29710(void*, void*);   // 0x0000000143F29710
void* sub_0000000143F297C0(void*);   // 0x0000000143F297C0
void* sub_0000000143F297E0(void*);   // 0x0000000143F297E0
void* sub_0000000143F29800(void*);   // 0x0000000143F29800
void* sub_0000000143F29840(void*);   // 0x0000000143F29840
void* sub_0000000143F2B6E0(void*, void*);   // 0x0000000143F2B6E0
void* sub_0000000143F2B720(void*, void*);   // 0x0000000143F2B720
void* sub_0000000143F2B840(void*, void*);   // 0x0000000143F2B840
void* sub_0000000143F2B880(void*, void*);   // 0x0000000143F2B880

// 0x0000000143F27850
void sub_0000000143F27850(D2RLoadingStrc* pArg1)
{
    sub_0000000143F26680(pArg1);
    if (!pArg1->p170)
        return;
    Object_1406463D0* pLocal1 = (Object_1406463D0*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001406FA4E0(pLocal1);
        void* pLocal3 = &pArg1->n188;
        void* pLocal4;
        sub_0000000143F2B6E0(pLocal3, &pLocal4);
        void* pLocal5;
        sub_0000000143F2B840(pLocal3, &pLocal5);
        for (; sub_0000000143F296C0(&pLocal4, &pLocal5); sub_0000000143F29800(&pLocal4))
        {
            Object_143F27850 tLocal6;
            tLocal6 = *(Object_143F27850*)sub_0000000143F297C0(&pLocal4);
            sub_00000001415FBD30_Object* pLocal7 = tLocal6.p08;
            if (pLocal7)
            {
                Object_143F27850_1 tLocal8;
                void* pLocal9 = sub_0000000140649260(pLocal2, &tLocal8, &tLocal6);
                Object_143F27850_2 tLocal10;
                void* pLocal11 = sub_0000000140646D70(pLocal2, &tLocal10);
                bool bLocal12 = sub_0000000140477800(pLocal9, pLocal11);
                sub_00000001415FBDC0(pLocal7, bLocal12);
            }
        }
        if (pArg1->p1B0)
        {
            sub_00000001415FBD30_Object* pLocal13 = pArg1->p1B0;
            bool bLocal14 = sub_00000001406463D0(pLocal1);
            sub_00000001415FBDC0(pLocal13, bLocal14);
        }
        char* pLocal15 = sub_00000001406FA4C0((sub_00000001406FA4C0_Object*)pLocal1);
        void* pLocal16 = &pArg1->n1B8;
        void* pLocal17;
        sub_0000000143F2B720(pLocal16, &pLocal17);
        void* pLocal18;
        sub_0000000143F2B880(pLocal16, &pLocal18);
        for (; sub_0000000143F29710(&pLocal17, &pLocal18); sub_0000000143F29840(&pLocal17))
        {
            Object_143F27850_3 tLocal19;
            tLocal19 = *(Object_143F27850_3*)sub_0000000143F297E0(&pLocal17);
            sub_00000001415FBD30_Object* pLocal20 = tLocal19.p08;
            if (pLocal20)
            {
                Object_143F27850_4 tLocal21;
                void* pLocal22 = sub_0000000140649520(pLocal15, &tLocal21, &tLocal19);
                Object_143F27850_5 tLocal23;
                void* pLocal24 = sub_0000000140646DE0(pLocal15, &tLocal23);
                bool bLocal25 = sub_0000000140477850(pLocal22, pLocal24);
                sub_00000001415FBDC0(pLocal20, bLocal25);
            }
        }
    }
}
