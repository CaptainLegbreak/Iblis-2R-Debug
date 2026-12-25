// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684690;
struct Object_143684690_1;
struct Object_143684690_2;
struct Object_143684690_3;
struct Object_143684690_4;
struct Object_143684690_5;
struct Object_143684690_6;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A9260;
struct Object_1436A92A0_1;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143684690_6
{
    Object_143684690_2* p00;                // 0x00
    char _unk0x08[0x8];
    Object_143684690_6* p10;                // 0x10
};
struct Object_143684690_5
{
    char _unk0x00[0x18];
    Object_143684690_3* p18;                // 0x18
};
struct Object_143684690_4
{
    char _unk0x00[0x10];
};
struct Object_143684690_3
{
    char _unk0x00[0x10];
    Object_143684690_6* p10;                // 0x10
};
struct Object_143684690_2
{
    Object_143684690_1* p00;                // 0x00
    char _unk0x08[0x1D8];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1C8];
    unsigned char n3A9;                     // 0x3A9
    char _unk0x3AA[0x13];
    unsigned char n3BD;                     // 0x3BD
    char _unk0x3BE[0xD2];
    void* p490;                             // 0x490
};
struct Object_143684690_1
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0xBD0];
    Object_143684690* pCC0;                 // 0xCC0
};
struct Object_143684690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    long long n30;                          // 0x30
};
struct Object_1436A9260
{
    void* _unk0x00[3];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

int sub_0000000143684BE0(void*, void*);   // 0x0000000143684BE0
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
void sub_00000001436A9260(void*, Object_1436A9260*);   // 0x00000001436A9260
void* sub_00000001436A92A0(Object_1436A92A0_1*);   // 0x00000001436A92A0

// 0x0000000143684690
void* sub_0000000143684690(Object_143684690_1* pArg1)
{
    Object_143684690* pLocal1 = pArg1->pCC0;
    long long nLocal2 = -1;
    Object_143684690_2* pLocal3 = nullptr;
    Object_143684690_3* pLocal4 = nullptr;
    Object_143684690_4 tLocal5;
    Object_1436A8500 tLocal6;
    tLocal5 = *(Object_143684690_4*)sub_00000001436A8500(&tLocal6);
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 5, 2);
    Object_1436A9260 tLocal7;
    sub_00000001436A9260(&pLocal1->n00, &tLocal7);
    Object_143684690_5* pLocal8 = (Object_143684690_5*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal7));
    while (pLocal8)
    {
        Object_143684690_3* pLocal9 = pLocal8->p18;
        Object_143684690_6* pLocal10 = pLocal9->p10;
        while (pLocal10)
        {
            Object_143684690_2* pLocal11 = pLocal10->p00;
            if (!pLocal11->p490 && !pLocal11->n3A9 && !pLocal11->n3BD)
            {
                long long nLocal12 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)(&tLocal5), *(Object_1436A85E0_Arg2*)(&pLocal11->n1E0));
                if (nLocal12 > nLocal2)
                {
                    nLocal2 = nLocal12;
                    pLocal3 = pLocal11;
                    pLocal4 = pLocal9;
                }
            }
            pLocal10 = pLocal10->p10;
        }
        pLocal8 = (Object_143684690_5*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal7));
    }
    if (pLocal3)
    {
        sub_0000000143684BE0(pLocal4, pLocal3);
        --pLocal1->n30;
        do
        {
        } while (0);
        pLocal3->p00 = pArg1;
    }
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 5);
    return pLocal3;
}
