// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_143ED5D90;
struct Object_143ED5D90_1;
struct Object_143ED5D90_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_143ED5D90
{
    void* _unk0x00[2];
};
struct Object_143ED5D90_1
{
    void* _unk0x00[2];
};
struct Object_143ED5D90_2
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800

// 0x0000000143ED5D90
void sub_0000000143ED5D90(Object_143ED5D90_2* pArg1, unsigned char nArg2)
{
    void* pLocal1 = 0;
    if (sub_0000000143C64AB0(&pLocal1))
    {
        void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"PasswordText");
        if (pLocal2)
        {
            if (nArg2)
            {
                void* pLocal3 = sub_0000000143C67800(pLocal1);
                Object_143ED5D90 tLocal4;
                ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal4);
                void* pLocal5 = sub_000000014072BA60(pArg1, (void*)"GamePasswordTooltip");
                if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal2) && pLocal5)
                {
                    sub_000000014072C340(pLocal5, sub_0000000143C67800(pLocal1));
                }
            }
            else
            {
                Object_143ED5D90_1 tLocal6;
                from_c_str((Object_140384160*)(&tLocal6), StrGetStringByKey(Object_140384160((void*)"CensorGameNameAndPassword")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal6);
            }
        }
        pArg1->n288 = nArg2;
    }
}
