// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D29DE0;
struct Object_143D29DE0_1;
struct Object_143D29DE0_2;
struct Object_143D29DE0_3;
struct Object_143D29DE0_4;
struct Object_143D29DE0_5;
struct Object_143D29DE0_6;
struct Object_143D29DE0_7;
struct Object_143D29DE0_8;
struct Object_143D42710;
struct Object_143D29DE0_8
{
    char _unk0x00[0x28];
};
struct Object_143D29DE0_7
{
    char _unk0x00[0x10];
};
struct Object_143D29DE0_6
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D29DE0_5
{
    char _unk0x00[0xF0];
    void* pF0;                              // 0xF0
};
struct Object_143D29DE0_4
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143D29DE0_3
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D29DE0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D29DE0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D29DE0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;                   // 0xD3B18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
void* sub_0000000143D19E50(void*, void*);   // 0x0000000143D19E50
int sub_0000000143D29BC0(void*, void*, void*);   // 0x0000000143D29BC0
int sub_0000000143D2A6C0(void*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D429F0(void*);   // 0x0000000143D429F0
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D29DE0
int sub_0000000143D29DE0(Object_143D29DE0* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D4C980(sub_0000000143D42310(pLocal2, *pArg2)))
    {
        void* pLocal3 = &pArg1->n1E188;
        void* pLocal4 = sub_0000000143D42310(pLocal3, *pArg2);
        void* pLocal5;
        if (sub_00000001406011D0(&((Object_143D29DE0_1*)sub_0000000143D42830(pLocal4))->n70) && sub_0000000143C7D4F0((Object_143C7D4F0*)(pLocal5 = &pArg1->nD3B18, sub_0000000143D42290(pLocal5, *(void**)sub_00000001404B67A0(&((Object_143D29DE0_2*)sub_0000000143D42830(pLocal4))->n70)))))
        {
            void* pLocal6 = &pArg1->nD3B18;
            void* pLocal7 = sub_0000000143D42290(pLocal6, *(void**)sub_00000001404B67A0(&((Object_143D29DE0_3*)sub_0000000143D42830(pLocal4))->n70));
            if (sub_0000000143D42710((Object_143D42710*)(&((Object_143D29DE0_4*)sub_0000000143C7D510(pLocal7))->n88)))
            {
                void* pLocal8 = ((Object_143D29DE0_5*)sub_0000000143C7D510(pLocal7))->pF0;
                void* pLocal9 = sub_000000014033DC20(sub_0000000143D429F0(&((Object_143D29DE0_6*)sub_0000000143C7D510(pLocal7))->n88));
                Object_143D29DE0_7 tLocal10;
                sub_00000001403BEC40(&tLocal10, pLocal9, pLocal8);
                nLocal1 = sub_0000000143D29BC0(pArg1, &tLocal10, pArg3);
                if (nLocal1 == 1)
                {
                    void* pLocal11 = sub_0000000143D42830(pLocal4);
                    Object_143D29DE0_8 tLocal12;
                    nLocal1 = sub_0000000143D2A6C0(pArg1, sub_0000000143D19E50(pLocal11, &tLocal12), pArg3);
                    sub_0000000144B4C600(&tLocal12);
                }
            }
        }
    }
    return nLocal1;
}
