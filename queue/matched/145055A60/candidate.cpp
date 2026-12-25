// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_145055A60;
struct Object_145055A60_1;
struct Object_145055A60_10;
struct Object_145055A60_2;
struct Object_145055A60_3;
struct Object_145055A60_4;
struct Object_145055A60_5;
struct Object_145055A60_6;
struct Object_145055A60_7;
struct Object_145055A60_8;
struct Object_145055A60_9;
struct Object_145055A60_10
{
    char _unk0x00[0x98];
};
struct Object_145055A60_9
{
    void* _unk0x00[2];
};
struct Object_145055A60_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145055A60_7
{
    void* _unk0x00[3];
};
struct Object_145055A60_6
{
    void* _unk0x00[3];
};
struct Object_145055A60_5
{
    char _unk0x00[0x28];
};
struct Object_145055A60_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145055A60_3
{
    void* _unk0x00[3];
};
struct Object_145055A60_2
{
    void* _unk0x00[3];
};
struct Object_145055A60_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_145055A60
{
    char _unk0x00[0x50];
};
struct Object_1403C38B0_1
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149388CE7[];   // 0x0000000149388CE7
extern char g_0000000149388D12[];   // 0x0000000149388D12
extern char g_0000000149388D13[];   // 0x0000000149388D13
extern char g_0000000149388D19[];   // 0x0000000149388D19
extern char g_0000000149388D1A[];   // 0x0000000149388D1A
extern char g_0000000149CEA098[];   // 0x0000000149CEA098
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, void*);   // 0x000000014504E6B0
// iblis: differs its verified types are not declared in this unit
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void* sub_000000014506F570(void*, void*);   // 0x000000014506F570
void* sub_000000014506F5B0(void*, void*);   // 0x000000014506F5B0
void sub_0000000145089AF0(void*, void*, void*);   // 0x0000000145089AF0
void* sub_00000001450A1C70(void*, void*);   // 0x00000001450A1C70
bool sub_00000001450D7490(void*, void*);   // 0x00000001450D7490
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void* sub_00000001450D86B0(void*);   // 0x00000001450D86B0
void* sub_00000001450D86D0(void*);   // 0x00000001450D86D0
void* sub_00000001450E04A0(void*);   // 0x00000001450E04A0
void sub_00000001450E9DA0(void*, void*);   // 0x00000001450E9DA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014511F7B0(void*, void*);   // 0x000000014511F7B0
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380

// 0x0000000145055A60
void sub_0000000145055A60(Object_145055A60_1* pArg1, Object_145055A60* pArg2, long long nArg3, void* pArg4)
{
    Object_1403C38B0_1 tLocal1;
    Array_14107D940(&tLocal1);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        sub_00000001403C38B0(&tLocal1, &pArg2[nLocal2]);
    }
    void* pLocal3;
    sub_00000001450A1C70(&pLocal3, pArg4);
    void* pLocal4 = sub_00000001450149F0(pArg4);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"VarInfo", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000145089AF0(pLocal4, &tLocal5, g_0000000149CEA098);
    FreeBuffer(tLocal5);
    if (sub_00000001403C2DA0(&tLocal1))
    {
        void* pLocal7 = &pArg1->n80;
        Object_145055A60_2 tLocal8;
        sub_000000014511F7B0(pLocal7, &tLocal8);
        Object_145055A60_3 tLocal9;
        sub_00000001451215B0(pLocal7, &tLocal9);
        for (; sub_00000001450D7490(&tLocal8, &tLocal9); sub_00000001450E04A0(&tLocal8))
        {
            Object_145055A60_4* pLocal10 = (Object_145055A60_4*)sub_00000001450D86D0(&tLocal8);
            sub_00000001450E9DA0(&pLocal3, sub_00000001450D86B0(&pLocal10->n28));
        }
    }
    else
    {
        Object_1403C38B0_1* pLocal11 = &tLocal1;
        Object_145055A60_5* pLocal12 = (Object_145055A60_5*)sub_00000001403B7FC0(pLocal11);
        for (Object_145055A60_5* pLocal13 = (Object_145055A60_5*)sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal11); pLocal12 != pLocal13; ++pLocal12)
        {
            Object_145055A60_5* pLocal14 = pLocal12;
            void* pLocal15 = &pArg1->n80;
            Object_145055A60_6 tLocal16;
            sub_0000000145122380(pLocal15, &tLocal16, pLocal14);
            void* pLocal17 = &pArg1->n80;
            Object_145055A60_7 tLocal18;
            if (sub_00000001450D7490(&tLocal16, sub_00000001451215B0(pLocal17, &tLocal18)))
                sub_00000001450E9DA0(&pLocal3, sub_00000001450D86B0(&((Object_145055A60_8*)sub_00000001450D8650(&tLocal16))->n28));
            else
            {
                Object_145055A60_9 tLocal19;
                Object_145055A60_9* pLocal20 = &tLocal19;
                Object_145055A60_10 tLocal21;
                sub_000000014504E6B0(&tLocal21, sub_0000000145007520(pLocal20, pArg4));
                sub_000000014504FD80(&tLocal21, pLocal14);
                sub_000000014504E780(&tLocal21);
                sub_000000014506F5B0(&tLocal21, (void*)"*** Not Found ***");
                sub_000000014504E780(&tLocal21);
                sub_000000014506F570(&tLocal21, g_0000000149388CE7);
                sub_000000014504E780(&tLocal21);
                sub_000000014506F570(&tLocal21, g_0000000149388D12);
                sub_000000014504E780(&tLocal21);
                sub_000000014506F570(&tLocal21, g_0000000149388D13);
                sub_000000014504E780(&tLocal21);
                sub_000000014506F570(&tLocal21, g_0000000149388D19);
                sub_000000014504E780(&tLocal21);
                sub_000000014506F570(&tLocal21, g_0000000149388D1A);
                sub_000000014504E780(&tLocal21);
                sub_000000014504E720(&tLocal21);
            }
        }
    }
    sub_0000000140335530((DynArray*)(&tLocal1));
    sub_00000001450110F0(pArg4);
}
