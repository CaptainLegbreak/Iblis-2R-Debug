// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E71A0;
struct Object_1415E71A0_1;
struct Object_1415E71A0_2;
struct Object_1415E71A0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1415E71A0_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1415E71A0_2
{
    Object_1415E71A0_1* p00;            // 0x00
};

void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
void* sub_00000001415E8630(void*);   // 0x00000001415E8630

// 0x00000001415E71A0
void sub_00000001415E71A0(Object_1415E71A0* pArg1)
{
    void* pLocal1 = pArg1->p30;
    while (pLocal1)
    {
        Object_1415E71A0_2* pLocal2 = (Object_1415E71A0_2*)sub_00000001415E8630(pLocal1);
        if (pLocal2)
        {
            void* pLocal3 = pLocal2->p00->p88;
            ((void (*)(void*, void*))pLocal3)(pLocal2, pArg1);
            return;
        }
        pLocal1 = sub_00000001408D9F50(pLocal1);
    }
}
