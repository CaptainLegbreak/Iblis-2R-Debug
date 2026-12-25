// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8460_1;
struct Object_141636320;
struct Object_141636320_1;
struct Object_141636320_2;
struct Object_141636320
{
    Object_141636320_1* p00;            // 0x00
};
struct Object_141636320_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_141636320_2
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141636C60(void*, int);   // 0x0000000141636C60
int sub_0000000141636EC0(void*);   // 0x0000000141636EC0

// 0x0000000141636320
void sub_0000000141636320(Object_141636320* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < sub_0000000141636EC0(&pArg1->p00->n2A8))
    {
        void* pLocal1 = sub_00000001406994F0(pArg2, (void*)"TextBox");
        if (pLocal1)
        {
            void* pLocal2 = &pArg1->p00->n2A8;
            void* pLocal3 = sub_0000000141636C60(pLocal2, nArg3);
            Object_141636320_2 tLocal4;
            ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        }
    }
}
