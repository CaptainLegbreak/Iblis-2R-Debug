// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A88E0;
struct Object_1419A88E0_1;
struct Object_1419A88E0_2;
struct Object_1419A88E0_3;
struct Object_1419A88E0_4;
struct Object_1419A88E0_5;
struct Object_1419A88E0_5
{
    void* _unk0x00[196];
};
struct Object_1419A88E0_4
{
    void* _unk0x00[2];
};
struct Object_1419A88E0_3
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x30F];
};
struct Object_1419A88E0_2
{
    void* _unk0x00[5];
};
struct Object_1419A88E0_1
{
    void* _unk0x00[5];
};
struct Object_1419A88E0
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406759C0(void*);   // 0x00000001406759C0
void sub_0000000140679150(void*);   // 0x0000000140679150
bool sub_000000014067A3A0(void*, void*);   // 0x000000014067A3A0
void* sub_00000001408F1000(void*);   // 0x00000001408F1000
void* sub_00000001408F10C0(void*);   // 0x00000001408F10C0
void* sub_00000001408F1630(void*, void*);   // 0x00000001408F1630
void* sub_00000001408F1790(void*, void*);   // 0x00000001408F1790
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
int sub_00000001419B0550(void*, void*, ...);   // 0x00000001419B0550
void* sub_00000001419B0CA0(void*, void*, void*);   // 0x00000001419B0CA0
void sub_00000001419B4DC0(void*);   // 0x00000001419B4DC0
bool sub_00000001419B6FE0(void*, void*);   // 0x00000001419B6FE0
void* sub_00000001434D16D0(void*, void*, int);   // 0x00000001434D16D0
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810

// 0x00000001419A88E0
void sub_00000001419A88E0(void* pArg1, void* pArg2)
{
    Object_1419A88E0 tLocal1;
    Object_1419A88E0* pLocal2 = &tLocal1;
    Object_1419A88E0_1 tLocal3;
    sub_00000001434D16D0(&tLocal3, sub_0000000140384160(pLocal2, pArg1), 0x80000000);
    Object_1419A88E0_2 tLocal4;
    sub_00000001406759C0(&tLocal4);
    Object_1419A88E0_1* pLocal5 = &tLocal3;
    void* pLocal6;
    sub_00000001408F1630(pLocal5, &pLocal6);
    void* pLocal7;
    sub_00000001408F1790(pLocal5, &pLocal7);
    for (; sub_000000014067A3A0(&pLocal6, &pLocal7); sub_00000001408F10C0(&pLocal6))
    {
        void* pLocal8 = sub_00000001408F1000(&pLocal6);
        char* pLocal9 = (char*)sub_000000014033DC20(pLocal8);
        if (pLocal9[0] == 47)
            ++pLocal9;
        char* pLocal10 = (char*)bcStrStr((char const*)pLocal9, (char const*)"/");
        if (!pLocal10)
            continue;
        Object_1419A88E0_3 tLocal11;
        sub_00000001419B0410(&tLocal11, pLocal9);
        unsigned char* pLocal12 = (unsigned char*)sub_0000000143776810(&tLocal11, (void*)"/");
        if (pLocal12)
            *pLocal12 = 0;
        if (tLocal11.ac00[0])
        {
            Object_1419A88E0_4 tLocal13;
            sub_00000001419B0CA0(&tLocal4, &tLocal13, &tLocal11);
        }
    }
    Object_1419A88E0_2* pLocal14 = &tLocal4;
    void* pLocal15;
    sub_00000001408F1630(pLocal14, &pLocal15);
    void* pLocal16;
    sub_00000001408F1790(pLocal14, &pLocal16);
    for (; sub_000000014067A3A0(&pLocal15, &pLocal16); sub_00000001408F10C0(&pLocal15))
    {
        void* pLocal17 = sub_00000001408F1000(&pLocal15);
        Object_1419A88E0_5 tLocal18;
        sub_00000001419B0550(&tLocal18, (void*)"%s", sub_000000014033DC20(pLocal17));
        if (!sub_00000001419B6FE0(pArg2, &tLocal18))
        {
            sub_0000000140679150(&tLocal4);
            sub_0000000140679150(&tLocal3);
            sub_00000001419B4DC0(pArg2);
            return;
        }
    }
    sub_0000000140679150(&tLocal4);
    sub_0000000140679150(&tLocal3);
    sub_00000001419B4DC0(pArg2);
}
