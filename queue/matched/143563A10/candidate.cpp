// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143563A10;
struct Object_143563A10_1;
struct Object_143568380_1;
struct Object_143563A10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_143563A10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143566140(void*, void*);   // 0x0000000143566140
void sub_00000001435662F0(void*);   // 0x00000001435662F0
void* sub_0000000143566460(void*);   // 0x0000000143566460
void* sub_0000000143568320(void*);   // 0x0000000143568320
void* sub_0000000143568380(Object_143568380_1*);   // 0x0000000143568380
bool sub_00000001435A51A0(void*, void*);   // 0x00000001435A51A0
int sub_00000001435A5220(void*, void*, unsigned int, void*);   // 0x00000001435A5220
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x0000000143563A10
int sub_0000000143563A10(Object_143563A10* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!pArg4)
        return 0;
    sub_00000001437AC830(&pArg1->n08);
    Object_143568380_1* pLocal1 = (Object_143568380_1*)(&pArg1->n18);
    Object_143563A10_1* pLocal2 = (Object_143563A10_1*)sub_0000000143568320(pLocal1);
    for (Object_143563A10_1* pLocal3 = (Object_143563A10_1*)sub_0000000143568380(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143563A10_1* pLocal4 = pLocal2;
        void* pLocal5;
        sub_0000000143566140(&pLocal5, &pLocal4->n10);
        if (sub_00000001435A51A0(sub_0000000143566460(&pLocal5), pArg4))
        {
            sub_00000001437AC860(&pArg1->n08);
            int nLocal6 = sub_00000001435A5220(sub_0000000143566460(&pLocal5), pArg2, nArg3, pArg4);
            sub_00000001435662F0(&pLocal5);
            return nLocal6;
        }
        sub_00000001435662F0(&pLocal5);
    }
    sub_00000001437AC860(&pArg1->n08);
    return 0;
}
