// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC3C70;
struct Object_143FC3C70_1;
struct Object_143FC3C70_2;
struct Object_143FC3C70_3;
struct Object_143FC3C70_4;
struct Object_143FC3C70_5;
struct Object_143FC3C70_5
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143FC3C70_4
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143FC3C70_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143FC3C70_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143FC3C70_1
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
};
struct Object_143FC3C70
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001406BD5B0(void*, void*, void*);   // 0x00000001406BD5B0
void sub_0000000143FC3FA0(void*, void*, int);   // 0x0000000143FC3FA0
void sub_0000000143FC4D30(void*);   // 0x0000000143FC4D30
void* sub_0000000143FC6DB0(void*, void*);   // 0x0000000143FC6DB0
void* sub_0000000143FC8650(void*);   // 0x0000000143FC8650

// 0x0000000143FC3C70
void sub_0000000143FC3C70(void* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000143FC4D30(pArg1);
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000143FC8650(pArg1); ++nLocal1)
    {
        void* pLocal2;
        if (!sub_000000014039C750(((Object_143FC3C70*)(pLocal2 = pArg1, sub_0000000143FC6DB0(pLocal2, (void*)(long long)nLocal1)))->n10, 4))
            break;
        if (sub_0000000140336790())
        {
            void* pLocal3;
            if (((Object_143FC3C70_1*)(pLocal3 = pArg1, sub_0000000143FC6DB0(pLocal3, (void*)(long long)nLocal1)))->n144)
            {
                void* pLocal4 = pArg1;
                sub_0000000143FC3FA0(pArg1, sub_0000000143FC6DB0(pLocal4, (void*)(long long)nLocal1), 1);
            }
            else
            {
                void* pLocal5 = pArg1;
                sub_0000000143FC3FA0(pArg1, sub_0000000143FC6DB0(pLocal5, (void*)(long long)nLocal1), 2);
            }
        }
        void* pLocal6 = pArg1;
        void* pLocal7;
        if (((Object_143FC3C70_2*)sub_0000000143FC6DB0(pLocal6, (void*)(long long)nLocal1))->n08 > 0 && ((Object_143FC3C70_3*)(pLocal7 = pArg1, sub_0000000143FC6DB0(pLocal7, (void*)(long long)nLocal1)))->n0C > 0)
        {
            void* pLocal8 = pArg1;
            void* pLocal9 = &((Object_143FC3C70_4*)sub_0000000143FC6DB0(pLocal8, (void*)(long long)nLocal1))->n14;
            void* pLocal10 = pArg1;
            void* pLocal11 = &((Object_143FC3C70_5*)sub_0000000143FC6DB0(pLocal10, (void*)(long long)nLocal1))->n24;
            void* pLocal12 = pArg1;
            void* pLocal13 = sub_0000000143FC6DB0(pLocal12, (void*)(long long)nLocal1);
            sub_00000001406BD5B0(pLocal13, pLocal11, pLocal9);
        }
    }
}
