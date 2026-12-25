// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F28230;
struct Object_143F28230_1;
struct Object_143F28230_2;
struct Object_143F28230_3;
struct sub_00000001406FA4C0_Object;
struct sub_00000001415FBD30_Object;
struct Object_143F28230_3
{
    void* _unk0x00[3];
};
struct Object_143F28230_2
{
    void* _unk0x00[3];
};
struct Object_143F28230_1
{
    char _unk0x00[0x8];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F28230
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x40];
    unsigned char n1B8;                     // 0x1B8
};

bool sub_0000000140477850(void*, void*);   // 0x0000000140477850
void* sub_0000000140646DE0(void*, void*);   // 0x0000000140646DE0
void* sub_0000000140649520(void*, void*, void*);   // 0x0000000140649520
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0
bool sub_0000000143F29670(void*, void*);   // 0x0000000143F29670
void* sub_0000000143F29790(void*);   // 0x0000000143F29790
void* sub_0000000143F2B880(void*, void*);   // 0x0000000143F2B880
void* sub_0000000143F2B990(void*, void*, void*);   // 0x0000000143F2B990

// 0x0000000143F28230
void sub_0000000143F28230(Object_143F28230* pArg1, int nArg2)
{
    sub_00000001406FA4C0_Object* pLocal1 = (sub_00000001406FA4C0_Object*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n1B8;
        void* pLocal3;
        sub_0000000143F2B990(pLocal2, &pLocal3, &nArg2);
        void* pLocal4 = &pArg1->n1B8;
        void* pLocal5;
        if (sub_0000000143F29670(&pLocal3, sub_0000000143F2B880(pLocal4, &pLocal5)))
            return;
        sub_00000001415FBD30_Object* pLocal6 = ((Object_143F28230_1*)sub_0000000143F29790(&pLocal3))->p08;
        if (pLocal6)
        {
            char* pLocal7 = sub_00000001406FA4C0(pLocal1);
            Object_143F28230_2 tLocal8;
            void* pLocal9 = sub_0000000140649520(pLocal7, &tLocal8, &nArg2);
            Object_143F28230_3 tLocal10;
            void* pLocal11 = sub_0000000140646DE0(pLocal7, &tLocal10);
            bool bLocal12 = sub_0000000140477850(pLocal9, pLocal11);
            sub_00000001415FBDC0(pLocal6, bLocal12);
        }
    }
}
