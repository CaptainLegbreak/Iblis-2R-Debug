// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858920;
struct Object_140858920_1;
struct Object_140858920_2;
struct Object_140858920_3;
struct Object_140858920_4;
struct Object_140858920_5;
struct Object_140858920_5
{
    char _unk0x00[0x10];
};
struct Object_140858920_4
{
    char _unk0x00[0x10];
};
struct Object_140858920_3
{
    char _unk0x00[0x10];
};
struct Object_140858920_2
{
    char _unk0x00[0x10];
};
struct Object_140858920_1
{
    char _unk0x00[0x10];
};
struct Object_140858920
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140858920
void sub_0000000140858920(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg4 != 0)
    {
        Object_140858920 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg5);
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
            Object_140858920_1 tLocal2;
            Object_140858920_1* pLocal3 = &tLocal2;
            sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"colon")));
            Object_140858920_2 tLocal4;
            Object_140858920_2* pLocal5 = &tLocal4;
            sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"space")));
        }
        sub_000000014040D240(pArg1, &tLocal1);
        if (nArg6)
        {
            Object_140858920_3 tLocal6;
            Object_140858920_3* pLocal7 = &tLocal6;
            sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"percent")));
        }
        Object_140858920_4 tLocal8;
        Object_140858920_4* pLocal9 = &tLocal8;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"space")));
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        Object_140858920_5 tLocal10;
        Object_140858920_5* pLocal11 = &tLocal10;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"newline")));
    }
}
