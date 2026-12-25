// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140539730;
struct Object_140539730_1;
struct Object_1408AF210;
struct Object_1416009B0;
struct Object_141600CB0;
struct Owner_00000001413418C0;
struct Object_1415FFC90;
struct Object_1415FFC90_1;
struct Object_1415FFC90_2;
struct Object_1415FFC90
{
    Object_1415FFC90_2* p00;            // 0x00
    char _unk0x08[0x1F8];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x47];
    int n248;                           // 0x248
    char _unk0x24C[0x2C];
    void* p278;                         // 0x278
};
struct Object_1415FFC90_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_1415FFC90_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

unsigned char sub_0000000140536030();   // 0x0000000140536030
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001416009B0(Object_1416009B0*);   // 0x00000001416009B0
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40
void sub_0000000141600CB0(Object_141600CB0*);   // 0x0000000141600CB0
void sub_00000001416150B0(Owner_00000001413418C0*);   // 0x00000001416150B0

// 0x00000001415FFC90
void sub_00000001415FFC90(Object_1415FFC90* pArg1)
{
    if (pArg1->n200 && sub_0000000140536030())
    {
        Object_1415FFC90_1 tLocal1;
        tLocal1.p00 = sub_000000014158F4B0();
        if (sub_0000000140539730((Object_140539730*)(&tLocal1), (Object_140539730_1*)(&pArg1->p278)) || pArg1->n248 == -1)
        {
            tLocal1.p10 = pArg1->p00->p40;
            tLocal1.n08 = *(int*)((char*)&tLocal1 + 0);
            tLocal1.n0C = *(int*)((char*)&tLocal1 + 4);
            if (((bool (*)(void*, void*))tLocal1.p10)(pArg1, (void*)(*(long long*)((char*)&tLocal1 + 8))))
            {
                sub_0000000141600C40(pArg1, 1);
            }
            else
            {
                sub_00000001416009B0((Object_1416009B0*)pArg1);
            }
            pArg1->p278 = tLocal1.p00;
        }
    }
    if (!sub_00000001408AF210((Object_1408AF210*)pArg1))
    {
        sub_00000001416009B0((Object_1416009B0*)pArg1);
    }
    sub_0000000141600CB0((Object_141600CB0*)pArg1);
    sub_00000001416150B0((Owner_00000001413418C0*)pArg1);
}
