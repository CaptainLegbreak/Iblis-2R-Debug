// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FD020;
struct Object_143EDD260;
struct Object_143EE9A90;
struct Object_143EE9CB0;
struct Object_143EE95B0;
struct Object_143EE95B0_1;
struct Object_143EE95B0
{
    char _unk0x00[0x1B0];
    void* p1B0;                         // 0x1B0
    char _unk0x1B8[0x121];
    unsigned char n2D9;                 // 0x2D9
};
struct Object_143EE95B0_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000143EDC980(Object_143EDD260*);   // 0x0000000143EDC980
void sub_0000000143EE9A90(Object_143EE9A90*);   // 0x0000000143EE9A90
void sub_0000000143EE9CB0(Object_143EE9CB0*);   // 0x0000000143EE9CB0

// 0x0000000143EE95B0
void sub_0000000143EE95B0(Object_143EE95B0* pArg1)
{
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
    sub_0000000143EE9A90((Object_143EE9A90*)pArg1);
    if (pArg1->p1B0)
    {
        void* pLocal1 = pArg1->p1B0;
        unsigned char nLocal2 = ((Object_143EE95B0_1*)sub_0000000140FB3720(&pArg1->n2D9))->n00;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, nLocal2);
        sub_0000000143EE9CB0((Object_143EE9CB0*)pArg1);
    }
    sub_00000001404D6190(0, 1);
}
