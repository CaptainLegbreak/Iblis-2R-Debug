// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F28360;
struct Object_143F28360_1;
struct Object_143F28360_2;
struct Object_143F28360_3;
struct sub_00000001415FBD30_Object;
struct Object_143F28360_3
{
    void* _unk0x00[3];
};
struct Object_143F28360_2
{
    void* _unk0x00[3];
};
struct Object_143F28360_1
{
    char _unk0x00[0x8];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F28360
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    unsigned char n188;                     // 0x188
};

bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
void* sub_0000000140649260(void*, void*, void*);   // 0x0000000140649260
void* sub_00000001406FA4E0(void*);   // 0x00000001406FA4E0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0
bool sub_0000000143F29620(void*, void*);   // 0x0000000143F29620
void* sub_0000000143F29760(void*);   // 0x0000000143F29760
void* sub_0000000143F2B840(void*, void*);   // 0x0000000143F2B840
void* sub_0000000143F2B8C0(void*, void*, void*);   // 0x0000000143F2B8C0

// 0x0000000143F28360
void sub_0000000143F28360(Object_143F28360* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n188;
        void* pLocal3;
        sub_0000000143F2B8C0(pLocal2, &pLocal3, &nArg2);
        void* pLocal4 = &pArg1->n188;
        void* pLocal5;
        if (sub_0000000143F29620(&pLocal3, sub_0000000143F2B840(pLocal4, &pLocal5)))
            return;
        sub_00000001415FBD30_Object* pLocal6 = ((Object_143F28360_1*)sub_0000000143F29760(&pLocal3))->p08;
        if (pLocal6)
        {
            void* pLocal7 = sub_00000001406FA4E0(pLocal1);
            Object_143F28360_2 tLocal8;
            void* pLocal9 = sub_0000000140649260(pLocal7, &tLocal8, &nArg2);
            Object_143F28360_3 tLocal10;
            void* pLocal11 = sub_0000000140646D70(pLocal7, &tLocal10);
            bool bLocal12 = sub_0000000140477800(pLocal9, pLocal11);
            sub_00000001415FBDC0(pLocal6, bLocal12);
        }
    }
}
