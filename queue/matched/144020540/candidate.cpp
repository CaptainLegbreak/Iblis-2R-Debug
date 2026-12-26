// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1407447A0;
struct Object_1408AF210;
struct Object_140FA0D20;
struct Object_1415D8460_1;
struct Object_1416009B0;
struct Object_144021150;
struct Object_144020540;
struct Object_144020540_1;
struct Object_144020540_2;
struct Object_144020540_3;
struct Object_144020540_4;
struct Object_144020540_5;
struct Object_144020540
{
    void* _unk0x00[12];
};
struct Object_144020540_1
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x328];
    void* p498;                         // 0x498
};
struct Object_144020540_2
{
    void* _unk0x00[12];
};
struct Object_144020540_3
{
    long long _unk0x00[32];
};
struct Object_144020540_4
{
    void* _unk0x00[2];
};
struct Object_144020540_5
{
    void* _unk0x00[2];
};

struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
extern char g_00000001489EACD3[];   // 0x00000001489EACD3
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_0000000140F49ED0(void*, void*, int);   // 0x0000000140F49ED0
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_00000001416009B0(Object_1416009B0*);   // 0x00000001416009B0
void sub_0000000144021150(Object_144021150*);   // 0x0000000144021150

// 0x0000000144020540
void sub_0000000144020540(Object_144020540_1* pArg1)
{
    Object_144020540 tLocal1;
    String_140488540(&tLocal1);
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p168);
    if (pLocal3)
    {
        sub_0000000140F82580(&tLocal1, c_str(sub_00000001407447A0((Object_1407447A0*)sub_00000001406994F0(pLocal3, (void*)"GameName"))));
        nLocal2 = (unsigned char)sub_00000001415E72F0((D2UIWidgetStrc*)pLocal3);
    }
    int nLocal4 = 7;
    pArg1->p498 = 0;
    sub_00000001416009B0((Object_1416009B0*)pArg1->p168);
    sub_00000001416007A0((Object_1408AF210*)pArg1->p168);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        void* pLocal6 = sub_0000000141600200(pArg1->p168);
        Object_144020540_2 tLocal7;
        unsigned char nLocal8;
        sub_0000000140384050(&tLocal7, g_00000001489EACD3, Allocator_143E5C680(&nLocal8));
        void* pLocal9 = sub_00000001406994F0(pLocal6, (void*)"GameName");
        if (pLocal9)
        {
            Object_144020540_3 tLocal10;
            if (nLocal5 & 1)
            {
                sub_0000000140381040(*(char(*)[0x100])&tLocal10, "WWWWWWWWWWWWWW%i", nLocal5);
            }
            else
            {
                sub_0000000140381040(*(char(*)[0x100])&tLocal10, "Game #%i", nLocal5);
            }
            Object_144020540_4 tLocal11;
            from_c_str((Object_140384160*)(&tLocal11), &tLocal10);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal11);
            sub_0000000140F82580(&tLocal7, &tLocal10);
        }
        void* pLocal12 = sub_00000001406994F0(pLocal6, (void*)"PlayerCount");
        if (pLocal12)
        {
            char aLocal13[2] = "";
            sub_0000000140F49ED0(aLocal13, (void*)2, nLocal5 % 8);
            Object_144020540_5 tLocal14;
            from_c_str((Object_140384160*)(&tLocal14), aLocal13);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal12, &tLocal14);
        }
        if (sub_000000014034CF20(&tLocal1, &tLocal7))
        {
            void* pLocal15 = pArg1->p168;
            sub_00000001416007D0((Object_1408AF210*)pLocal15, nLocal5, 1, nLocal2);
        }
        ((Inner_141472710*)(&tLocal7))->Inner_141472710::~Inner_141472710();
    }
    sub_0000000144021150((Object_144021150*)pArg1);
    ((Inner_141472710*)(&tLocal1))->Inner_141472710::~Inner_141472710();
}
