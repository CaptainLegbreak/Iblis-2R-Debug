// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408AF210;
struct Object_1415D8460_1;
struct Object_1416009B0;
struct Object_14161A390;
struct Object_141619800;
struct Object_141619800_1;
struct Object_141619800_2;
struct Object_141619800
{
    char _unk0x00[0x14C8];
    void* p14C8;                        // 0x14C8
};
struct Object_141619800_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_141619800_2
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416009B0(Object_1416009B0*);   // 0x00000001416009B0
void sub_000000014161A390(Object_14161A390*, float);   // 0x000000014161A390

// 0x0000000141619800
void sub_0000000141619800(Object_141619800* pArg1, void* pArg2)
{
    sub_00000001416007A0((Object_1408AF210*)pArg1->p14C8);
    if (sub_00000001403B8000(pArg2) > (void*)0)
    {
        void* pLocal1 = pArg2;
        Object_141619800_1* pLocal2 = (Object_141619800_1*)sub_00000001403C2A10(pLocal1);
        void* pLocal3 = sub_00000001403C2E20(pLocal1);
        for (; pLocal2 != pLocal3; pLocal2 = (Object_141619800_1*)(&pLocal2->n28))
        {
            void* pLocal4 = pLocal2;
            void* pLocal5 = sub_0000000141600200(pArg1->p14C8);
            if (pLocal5)
            {
                void* pLocal6 = sub_00000001406994F0(pLocal5, (void*)"TextBox");
                if (pLocal6)
                {
                    Object_141619800_2 tLocal7;
                    ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal7);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal7);
                }
            }
        }
        void* pLocal8 = pArg1->p14C8;
        sub_000000014161A390((Object_14161A390*)pLocal8, 0.0f);
        sub_00000001416009B0((Object_1416009B0*)pArg1->p14C8);
    }
}
