// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B3B30;
struct Object_1408B3B30_1;
struct Object_1408B3B30_2;
struct Object_1408B3B30_3;
struct UNIT;
struct Object_1408B3B30_3
{
    char _unk0x00[0x18];
};
struct Object_1408B3B30_2
{
    char _unk0x00[0x400];
};
struct Object_1408B3B30_1
{
    char _unk0x00[0x10];
};
struct Object_1408B3B30
{
    char _unk0x00[0x400];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_00000001408B36A0(void*, void*, void*, void*);   // 0x00000001408B36A0
int sub_00000001408B3AB0(void*, void*, void*, int);   // 0x00000001408B3AB0
int sub_00000001408B7DB0(void*, void*, int, int);   // 0x00000001408B7DB0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911060(UNIT*);   // 0x0000000140911060
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140B1B580(void*, UNIT*);   // 0x0000000140B1B580
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B3B30
void sub_00000001408B3B30(void* pArg1, UNIT* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1)
    {
        Object_1408B3B30 tLocal1 = {};
        int nLocal2;
        void* pLocal3 = sub_0000000140913120(pArg2, &nLocal2);
        if (pLocal3 && pArg1 != pLocal3)
            pArg1 = pLocal3;
        sub_0000000140911060(pArg2);
        sub_0000000140910DA0(pArg2, 0, nullptr, nullptr);
        sub_0000000140A40250(pArg2, 0x10000000, 1);
        sub_0000000140B1B580(pArg1, pArg2);
        int nLocal4 = sub_00000001408B3AB0(pArg1, pArg2, pLocal3, nLocal2);
        sub_0000000140911060(pArg2);
        sub_0000000140910DA0(pArg2, 0, nullptr, nullptr);
        sub_0000000140A40250(pArg2, 0x10000000, 0);
        sub_0000000140B1B580(pArg1, pArg2);
        int nLocal5 = sub_00000001408B3AB0(pArg1, pArg2, pLocal3, nLocal2);
        if (nLocal5 >= nLocal4)
        {
            sub_00000001408B36A0(pArg1, pArg2, pArg3, pArg4);
            return;
        }
        Object_1408B3B30_1 tLocal6;
        Object_1408B3B30_1* pLocal7 = &tLocal6;
        Object_1408B3B30_2 tLocal8;
        sub_000000014040D2A0(&tLocal8, sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"ItemStats1hRange")));
        sub_00000001408B7DB0(&tLocal1, &tLocal8, nLocal5, nLocal4);
        sub_000000014040D210(pArg3, &tLocal1);
        Object_1408B3B30_3 tLocal9;
        Object_1408B3B30_3* pLocal10 = &tLocal9;
        sub_000000014040D210(pArg3, sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"newline")));
    }
}
