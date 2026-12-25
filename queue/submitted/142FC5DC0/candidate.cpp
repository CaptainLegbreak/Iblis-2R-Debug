// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC5DC0;
struct Object_142FC5DC0_1;
struct Object_142FC5DC0_2;
struct Object_142FC5DC0_3;
struct Object_142FC5DC0_3
{
    char _unk0x00[0x18];
};
struct Object_142FC5DC0_2
{
    char _unk0x00[0xA0];
};
struct Object_142FC5DC0_1
{
    char _unk0x00[0x10];
};
struct Object_142FC5DC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_0000000142EB0840(void*);   // 0x0000000142EB0840
void* sub_0000000142EB39D0(void*, void*);   // 0x0000000142EB39D0
void sub_0000000142EB4250(void*);   // 0x0000000142EB4250
void sub_0000000142EB43A0(void*, void*);   // 0x0000000142EB43A0
void sub_0000000142EB4500(void*, void*);   // 0x0000000142EB4500
void* sub_0000000143068D10(void*);   // 0x0000000143068D10
float sub_0000000143068D70(void*);   // 0x0000000143068D70
void sub_0000000143068DC0(void*, void*);   // 0x0000000143068DC0

// 0x0000000142FC5DC0
void sub_0000000142FC5DC0(void* pArg1, void* pArg2)
{
    sub_0000000142EB4250(pArg2);
    void* pLocal1 = &((Object_142FC5DC0*)sub_00000001403574B0(pArg1))->n10;
    void* pLocal2;
    sub_00000001403DBB70(pLocal1, &pLocal2);
    void* pLocal3 = &pLocal2;
    if ((unsigned int)sub_00000001403DFD20(pLocal3) > 0)
    {
        sub_0000000142EB4500(pArg2, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(pLocal3));
        void* pLocal4 = pLocal3;
        Object_142FC5DC0_1* pLocal5 = (Object_142FC5DC0_1*)sub_00000001403E40C0(pLocal4);
        for (Object_142FC5DC0_1* pLocal6 = (Object_142FC5DC0_1*)sub_00000001403E4670(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_142FC5DC0_1* pLocal7 = pLocal5;
            Object_142FC5DC0_2 tLocal8;
            sub_0000000143068D10(&tLocal8);
            sub_0000000143068DC0(&tLocal8, pLocal7);
            Object_142FC5DC0_3 tLocal9;
            sub_0000000142EB43A0(pArg2, sub_0000000142EB39D0(&tLocal9, sub_0000000142EB0840(&tLocal8)));
            sub_0000000141066AE0(&tLocal9);
            sub_0000000143068D70(&tLocal8);
        }
    }
    sub_00000001403D4C20(&pLocal2);
}
