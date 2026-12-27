// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143586770;
struct Object_143586770_1;
struct Object_143586770_2;
struct Object_14358F560_1;
struct Object_143586770_2
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
};
struct Object_143586770_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x47];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xA7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
};
struct Object_143586770
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void sub_000000014358D860(void*, void*);   // 0x000000014358D860
void* sub_000000014358F4F0(void*);   // 0x000000014358F4F0
void* sub_000000014358F510(void*);   // 0x000000014358F510
void* sub_000000014358F530(void*);   // 0x000000014358F530
void* sub_000000014358F560(Object_14358F560_1*);   // 0x000000014358F560
void bcWaitForConditionVariable(void*, void*);   // 0x00000001437968D0

// 0x0000000143586770
void sub_0000000143586770(Object_143586770_1* pArg1)
{
    Object_143586770 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n160);
    while ((unsigned int)sub_0000000142B359B0(&pArg1->n140, 5) > 0)
    {
        bcWaitForConditionVariable(&pArg1->n138, &pArg1->n160);
    }
    Object_14358F560_1* pLocal2 = (Object_14358F560_1*)(&pArg1->n48);
    Object_143586770_2* pLocal3 = (Object_143586770_2*)sub_000000014358F510(pLocal2);
    for (Object_143586770_2* pLocal4 = (Object_143586770_2*)sub_000000014358F560(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143586770_2* pLocal5 = pLocal3;
        void* pLocal6 = &pLocal5->n90;
        void** pLocal7 = (void**)sub_000000014358F4F0(pLocal6);
        for (void** pLocal8 = (void**)sub_000000014358F530(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            void* pLocal9 = *pLocal7;
            sub_000000014358D860(&pArg1->n90, pLocal9);
        }
    }
    sub_0000000140A26BD0(&tLocal1);
}
