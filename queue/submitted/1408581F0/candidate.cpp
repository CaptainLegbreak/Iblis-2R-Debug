// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408581F0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408581F0
{
    char _unk0x00[0x20];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408581F0
void sub_00000001408581F0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = sub_00000001409D6B20(nArg1, pArg2, nArg4, nArg6, 0) >> 8;
    int nLocal2 = sub_00000001409D6D40(nArg1, pArg2, nArg4, nArg6, 0) >> 8;
    nLocal1 += (int)(long long)sub_000000014040F460(nLocal1, nArg7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xBA5) + nArg8;
    nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nArg7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xBA6) + nArg8;
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        Object_1408581F0 tLocal3;
        if (nLocal1 != nLocal2)
            sub_000000014084E700(&tLocal3, nLocal1, nLocal2, 0, 0);
        else
            sub_000000014084E5C0(&tLocal3, nLocal1, 1);
        sub_000000014040D240(pArg3, sub_0000000140F44550(0x10A0));
        sub_000000014040D240(pArg3, &tLocal3);
        sub_000000014040D240(pArg3, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
}
