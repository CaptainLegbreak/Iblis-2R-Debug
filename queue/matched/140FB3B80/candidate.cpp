// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_140FB51A0;
struct Object_140FB5A40;
struct Object_140FB5D20;
struct Object_140FB3B80;
struct Object_140FB3B80_1;
struct Object_140FB3B80_2;
struct Object_140FB3B80_3;
struct Object_140FB3B80_4;
struct Object_140FB3B80_5;
struct Object_140FB3B80_6;
struct Object_140FB3B80_7;
struct Object_140FB3B80_8;
struct Object_140FB3B80
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140FB3B80_1
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_140FB3B80_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x417];
    unsigned char n418;                 // 0x418
    unsigned char n419;                 // 0x419
};
struct Object_140FB3B80_3
{
    long long _unk0x00[5];
};
struct Object_140FB3B80_4
{
    long long _unk0x00[16];
};
struct Object_140FB3B80_5
{
    int n00;                            // 0x00
};
struct Object_140FB3B80_6
{
    long long _unk0x00[36];
};
struct Object_140FB3B80_7
{
    void* _unk0x00[2];
};
struct Object_140FB3B80_8
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001403F67A0();   // 0x00000001403F67A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
// iblis: differs the types here are placeholders, and the code is the same
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000140FB3A10(void*);   // 0x0000000140FB3A10
void* sub_0000000140FB51A0(void*, Object_140FB51A0*);   // 0x0000000140FB51A0
void* sub_0000000140FB5A40(Object_140FB5A40*);   // 0x0000000140FB5A40
void sub_0000000140FB5D20(Object_140FB5D20*);   // 0x0000000140FB5D20
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001436ED470(void*);   // 0x00000001436ED470
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
bool sub_000000014370B6C0(int, void*);   // 0x000000014370B6C0
void sub_0000000143717210(void*);   // 0x0000000143717210
void sub_0000000143C62FC0(void*);   // 0x0000000143C62FC0

// 0x0000000140FB3B80
void sub_0000000140FB3B80(Object_140FB3B80_1* pArg1, Object_140FB3B80* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
    case 8300778152514551271:
    {
        Object_140FB3B80_2* pLocal1 = (Object_140FB3B80_2*)sub_0000000140FB51A0(pArg1, (Object_140FB51A0*)(&pArg1->n180));
        if (sub_000000014038FF10((Object_14038FF10*)pArg1) && pLocal1 && !sub_00000001403975D0(&pLocal1->n00))
        {
                Object_140FB3B80_3 tLocal2;
            D2Value1414FAA90Strc(&tLocal2, &pLocal1->n00);
            if (pLocal1->n419)
            {
                    Object_140FB3B80_4 tLocal3;
                sub_0000000140FB5A40((Object_140FB5A40*)(&tLocal3));
                sub_0000000143C62FC0(&tLocal3);
                if (sub_00000001408F4C40(&tLocal3))
                {
                    sub_000000014033DA40(&tLocal2, (void*)"%u", ((Object_140FB3B80_5*)sub_00000001408F4C80(&tLocal3))->n00);
                }
                sub_0000000140FB5D20((Object_140FB5D20*)(&tLocal3));
            }
            if (pLocal1->n418)
            {
                sub_000000014370B6C0(0, c_str(&tLocal2));
            }
            else
            {
                sub_0000000143717210(c_str(&tLocal2));
            }
            sub_00000001436ED470(OsGetMainWindow());
            FreeBuffer(*(Buffer*)(&tLocal2));
        }
        break;
    }
    case 187317553522816573:
    {
        if (!sub_0000000140336690())
        {
            unsigned char nLocal4 = sub_00000001403F67A0();
            if (nLocal4)
            {
                    Object_140FB3B80_6 tLocal5;
                sub_0000000140385CB0((Object_140385CB0*)(&tLocal5));
                    Object_140FB3B80_7 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal6, (void*)"strOk"));
                    Object_140FB3B80_8 tLocal10;
                void* pLocal9 = &tLocal10;
                void* pLocal11 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal9, (void*)"UpsellRestartGame"));
                sub_0000000141590370(pLocal11, pLocal8, &tLocal5, 0);
                sub_0000000140356B90((Object_140356B90*)(&tLocal5));
            }
        }
        break;
    }
    case 4901262634703125415:
        sub_0000000140FB3A10(pArg1);
    }
}
