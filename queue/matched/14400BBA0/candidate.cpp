// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140356B90;
struct Object_14400BBA0;
struct Object_14400BBA0_1;
struct Object_14400BBA0_2;
struct Object_14400BBA0_3;
struct Object_14400BBA0_4;
struct Object_14400BBA0_5;
struct Object_14400BBA0_6;
struct Object_14400BBA0_6
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0_5
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0_4
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0_3
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0_2
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0_1
{
    char _unk0x00[0x10];
};
struct Object_14400BBA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x41F];
    unsigned char n420;                     // 0x420
    unsigned char n421;                     // 0x421
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_000000014199DC00(int);   // 0x000000014199DC00
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here

// 0x000000014400BBA0
void sub_000000014400BBA0(Object_14400BBA0* pArg1)
{
    if (!sub_0000000143C5C640() || !sub_000000014199DC00(sub_0000000140367E00()))
        return;
    else
    {
        if (Byte(pArg1->n00) == Byte(2))
        {
            Object_140356B90 tLocal1;
            sub_0000000140385CB0(&tLocal1);
            Object_14400BBA0_1 tLocal2;
            Object_14400BBA0_1* pLocal3 = &tLocal2;
            void* pLocal4 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"strOk"));
            Object_14400BBA0_2 tLocal5;
            Object_14400BBA0_2* pLocal6 = &tLocal5;
            void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"OnlineInternalError"));
            sub_0000000141590370(pLocal7, pLocal4, &tLocal1, 0);
            sub_0000000140356B90(&tLocal1);
            return;
        }
        if (Byte(pArg1->n00) == Byte(1))
        {
            if (pArg1->n421)
            {
                Object_140356B90 tLocal8;
                sub_0000000140385CB0(&tLocal8);
                Object_14400BBA0_3 tLocal9;
                Object_14400BBA0_3* pLocal10 = &tLocal9;
                void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"strOk"));
                Object_14400BBA0_4 tLocal12;
                Object_14400BBA0_4* pLocal13 = &tLocal12;
                void* pLocal14 = sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"OnlineInvalidCharacterName"));
                sub_0000000141590370(pLocal14, pLocal11, &tLocal8, 0);
                sub_0000000140356B90(&tLocal8);
                return;
            }
            if (!pArg1->n420)
            {
                Object_140356B90 tLocal15;
                sub_0000000140385CB0(&tLocal15);
                Object_14400BBA0_5 tLocal16;
                Object_14400BBA0_5* pLocal17 = &tLocal16;
                void* pLocal18 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"strOk"));
                Object_14400BBA0_6 tLocal19;
                Object_14400BBA0_6* pLocal20 = &tLocal19;
                void* pLocal21 = sub_0000000140F44630(sub_0000000140384160(pLocal20, (void*)"OnlineNetworkError"));
                sub_0000000141590370(pLocal21, pLocal18, &tLocal15, 0);
                sub_0000000140356B90(&tLocal15);
            }
        }
    }
}
