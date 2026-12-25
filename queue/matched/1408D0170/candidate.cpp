// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408D6670;
struct Object_1408D0170;
struct Object_1408D0170_1;
struct Object_1408D0170_2;
struct Object_1408D0170_3;
struct Object_1408D0170_2;
struct Object_1408D0170
{
    long long _unk0x00[32];
};
struct Object_1408D0170_1
{
    void* _unk0x00[6];
};
struct Object_1408D0170_2
{
    void* _unk0x00[32];
};
struct Object_1408D0170_3
{
    void* _unk0x00[32];
};

int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* Entry_1407F3250(void*, void*, void*);   // 0x00000001403D49E0
bool sub_00000001408CEAB0(int);   // 0x00000001408CEAB0
void* sub_00000001408D1CD0(void*, void*);   // 0x00000001408D1CD0
void* sub_00000001408D6670(Object_1408D6670*, Object_1408D6670*);   // 0x00000001408D6670

// 0x00000001408D0170
void* sub_00000001408D0170(void* pArg1, int nArg2)
{
    char nLocal1 = (char)sub_00000001408CEAB0(nArg2);
    Object_1408D0170 tLocal2;
    sub_0000000140381040(*(char(*)[0x100])&tLocal2, "player %c", nLocal1);
    Object_1408D0170_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1408D0170_2 tLocal6;
    Object_1408D0170_3 tLocal5;
    tLocal6 = *(Object_1408D0170_2*)sub_00000001408D6670((Object_1408D6670*)(&tLocal5), (Object_1408D6670*)(&tLocal2));
    Entry_1407F3250(pArg1, sub_00000001408D1CD0(pLocal3, &tLocal6), (void*)3000);
    return pArg1;
}
