// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct sub_00000001457F5500_String;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001457F5500_String
{
    char _unk0x00[0x28];
};

extern char g_00000001494ACABB[];   // 0x00000001494ACABB
extern char g_00000001494ACABF[];   // 0x00000001494ACABF
extern char g_00000001494ACB3F[];   // 0x00000001494ACB3F
extern char g_00000001494ACB5F[];   // 0x00000001494ACB5F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_0000000145790890(void*, void*);   // 0x0000000145790890
bool sub_00000001457A33D0(void*);   // 0x00000001457A33D0
bool sub_00000001457A36A0(void*);   // 0x00000001457A36A0
void* sub_00000001457A3830(void*);   // 0x00000001457A3830
void* sub_00000001457A3A30(void*);   // 0x00000001457A3A30
void* sub_00000001457A3A50(void*);   // 0x00000001457A3A50
void* sub_00000001457A3A70(void*);   // 0x00000001457A3A70
void* sub_00000001457A3AD0(void*);   // 0x00000001457A3AD0
void* sub_00000001457A49E0(void*);   // 0x00000001457A49E0
void* sub_00000001457A4A00(void*);   // 0x00000001457A4A00
sub_00000001457F5500_String* sub_00000001457F5500(sub_00000001457F5500_String*);   // 0x00000001457F5500
void* sub_00000001457F67F0(void*, void*, void*);   // 0x00000001457F67F0
bool sub_00000001457F7220(void*);   // 0x00000001457F7220
void* sub_00000001457F7270(void*);   // 0x00000001457F7270
void* sub_00000001457F7290(void*);   // 0x00000001457F7290

// 0x00000001457F4F50
void* sub_00000001457F4F50(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001494ACABB, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_00000001494ACABF, (unsigned long long)sub_0000000140335370(&nLocal4));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)g_00000001494ACB3F, (unsigned long long)sub_0000000140335370(&nLocal6));
    if (sub_00000001457A36A0(pArg2) && sub_00000001457F7220(sub_00000001457A3AD0(pArg2)))
    {
        Buffer tLocal7;
        unsigned char nLocal8;
        sub_00000001403353E0(&tLocal7, (void const*)"0.0", (unsigned long long)sub_0000000140335370(&nLocal8));
        Buffer tLocal9;
        void* pLocal10 = sub_00000001457F67F0(&tLocal9, sub_00000001457A4A00(sub_00000001457F7290(sub_00000001457A3AD0(pArg2))), &tLocal7);
        Buffer tLocal11;
        unsigned char nLocal12;
        sub_00000001403353E0(&tLocal11, (void const*)"sdk_unknown", (unsigned long long)sub_0000000140335370(&nLocal12));
        Buffer tLocal13;
        void* pLocal14 = sub_0000000140583050(sub_00000001457F67F0(&tLocal13, sub_00000001457F7270(sub_00000001457F7290(sub_00000001457A3AD0(pArg2))), &tLocal11), (void*)"/");
        String_000000014005D040(&tLocal3, sub_0000000140583010(pLocal14, pLocal10));
        FreeBuffer(tLocal13);
        FreeBuffer(tLocal11);
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
    }
    else
    {
        sub_00000001457F5500_String tLocal15;
        String_000000014005D040(&tLocal3, sub_00000001457F5500(&tLocal15));
        FreeBuffer(*(Buffer*)(&tLocal15));
    }
    if (sub_00000001457A36A0(pArg2))
    {
        Buffer tLocal16;
        unsigned char nLocal17;
        sub_00000001403353E0(&tLocal16, (void const*)"0.0", (unsigned long long)sub_0000000140335370(&nLocal17));
        Buffer tLocal18;
        void* pLocal19 = sub_00000001457F67F0(&tLocal18, sub_00000001457A49E0(sub_00000001457A3AD0(pArg2)), &tLocal16);
        Buffer tLocal20;
        unsigned char nLocal21;
        sub_00000001403353E0(&tLocal20, (void const*)"pgm_unknown", (unsigned long long)sub_0000000140335370(&nLocal21));
        Buffer tLocal22;
        void* pLocal23 = sub_0000000140583050(sub_00000001457F67F0(&tLocal22, sub_00000001457A3A30(sub_00000001457A3AD0(pArg2)), &tLocal20), (void*)"/");
        String_000000014005D040(&tLocal1, sub_0000000140583010(pLocal23, pLocal19));
        FreeBuffer(tLocal22);
        FreeBuffer(tLocal20);
        FreeBuffer(tLocal18);
        FreeBuffer(tLocal16);
    }
    if (sub_00000001457A33D0(pArg2))
    {
        Buffer tLocal24;
        unsigned char nLocal25;
        sub_00000001403353E0(&tLocal24, (void const*)"0.0", (unsigned long long)sub_0000000140335370(&nLocal25));
        Buffer tLocal26;
        void* pLocal27 = sub_00000001457F67F0(&tLocal26, sub_00000001457A3A70(sub_00000001457A3830(pArg2)), &tLocal24);
        Buffer tLocal28;
        unsigned char nLocal29;
        sub_00000001403353E0(&tLocal28, (void const*)"os_unknown", (unsigned long long)sub_0000000140335370(&nLocal29));
        Buffer tLocal30;
        void* pLocal31 = sub_0000000140583050(sub_00000001457F67F0(&tLocal30, sub_00000001457A3A50(sub_00000001457A3830(pArg2)), &tLocal28), (void*)"/");
        String_000000014005D040(&tLocal5, sub_0000000140583010(pLocal31, pLocal27));
        FreeBuffer(tLocal30);
        FreeBuffer(tLocal28);
        FreeBuffer(tLocal26);
        FreeBuffer(tLocal24);
    }
    Buffer tLocal32;
    unsigned char nLocal33;
    sub_00000001403353E0(&tLocal32, (void const*)g_00000001494ACB5F, (unsigned long long)sub_0000000140335370(&nLocal33));
    if (!sub_00000001403975D0(&tLocal1))
    {
        Buffer tLocal34;
        sub_000000014038C1A0(&tLocal32, (Object_14038C1A0*)sub_0000000140583090(&tLocal34, (void*)" ", &tLocal1));
        FreeBuffer(tLocal34);
    }
    if (!sub_00000001403975D0(&tLocal3))
    {
        Buffer tLocal35;
        sub_000000014038C1A0(&tLocal32, (Object_14038C1A0*)sub_0000000140583090(&tLocal35, (void*)" ", &tLocal3));
        FreeBuffer(tLocal35);
    }
    if (!sub_00000001403975D0(&tLocal5))
    {
        Buffer tLocal36;
        sub_000000014038C1A0(&tLocal32, (Object_14038C1A0*)sub_0000000140583090(&tLocal36, (void*)" ", &tLocal5));
        FreeBuffer(tLocal36);
    }
    sub_0000000145790890(pArg1, &tLocal32);
    FreeBuffer(tLocal32);
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return pArg1;
}
