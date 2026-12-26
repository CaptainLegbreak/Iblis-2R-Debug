// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403C03E0;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_14060C470;
struct UNIT;
struct Object_140603360;
struct Object_140603360_1;
struct Object_140603360_2;
struct Object_140603360_3;
struct Object_140603360_4;
struct Object_140603360_5;
struct Object_140603360_6;
struct Object_140603360_7;
struct Object_140603360_8;
struct Object_140603360_9;
struct Object_1403C03E0
{
    Object_1403C03E0(void*);   // 0x0000000140384160
    Object_1403C03E0(const Object_1403C03E0&);
    void* _unk0x00[2];
};
struct Object_1404AAC70
{
    Object_1404AAC70(Object_1404AAC70_1*);   // 0x00000001404AAC70
    Object_1404AAC70(const Object_1404AAC70&);
    void* _unk0x00[6];
};
struct Object_140603360
{
    long long _unk0x00[24];
};
struct Object_140603360_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_140603360_2
{
    long long _unk0x00[5];
};
struct Object_140603360_3
{
    void* _unk0x00[3];
};
struct Object_140603360_4
{
    void* _unk0x00[3];
};
struct Object_140603360_5
{
    long long _unk0x00[5];
};
struct Object_140603360_6
{
    void* _unk0x00[2];
};
struct Object_140603360_7
{
    void* _unk0x00[2];
};
struct Object_140603360_8
{
    void* _unk0x00[2];
};
struct Object_140603360_9
{
    void* _unk0x00[2];
};

struct Maker_1403C03E0
{
    Object_1403C03E0 Make();   // 0x00000001403C03E0
    // iblis: differs a class handed back by value
};
extern char g_0000000145C4CB07[];   // 0x0000000145C4CB07
extern char g_0000000149E81970[];   // 0x0000000149E81970
extern char g_0000000149E87480[];   // 0x0000000149E87480
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
struct Text_140335510
{
    void FreeBuffer();   // 0x0000000140335510
};
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
struct Text_140366EE0
{
    void FreeBuffer();   // 0x0000000140366EE0
};
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void sub_0000000140602DC0(int, void*);   // 0x0000000140602DC0
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
bool sub_000000014060C420(void*, void*);   // 0x000000014060C420
void* sub_000000014060C470(Object_14060C470*, void*);   // 0x000000014060C470
void* sub_000000014060E7D0(void*, void*);   // 0x000000014060E7D0
void* sub_000000014060E890(void*, void*, void*);   // 0x000000014060E890
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_1403C03E0);   // 0x0000000140F44630
// iblis: differs an object is passed by value
unsigned short sub_0000000140F449C0(Object_1403C03E0);   // 0x0000000140F449C0
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, Object_1404AAC70, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs an object is passed by value
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680

// 0x0000000140603360
void sub_0000000140603360(int nArg1, unsigned char nArg2)
{
    Object_140603360 tLocal1;
    Class_1435009C0_0(&tLocal1);
    sub_0000000140602DC0(nArg1, &tLocal1);
    unsigned short nLocal2 = sub_0000000140F449C0(((Maker_1403C03E0*)(&tLocal1))->Make());
    if (nArg2)
    {
        Object_140603360_1 tLocal3;
        tLocal3.n00 = 4;
        unsigned char nLocal4;
        String_143E5C680(&tLocal3.n08, (void const*)"World Chat", (unsigned long long)Allocator_143E5C680(&nLocal4));
        unsigned char nLocal6;
        void* pLocal5 = Allocator_143E5C680(&nLocal6);
        void* pLocal7 = sub_0000000140F44550(nLocal2);
        Object_140603360_2 tLocal8;
        String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal5);
        sub_0000000143C63680(&tLocal3, &tLocal8);
        ((Text_140335510*)(&tLocal8))->FreeBuffer();
        sub_0000000140356AD0(&tLocal3);
        ((Text_140366EE0*)(&tLocal1))->FreeBuffer();
        return;
    }
    if (nLocal2 != sub_0000000140F449C0(Object_1403C03E0((void*)"strMissingString")))
    {
        Object_140603360_3 tLocal10;
        void* pLocal9 = sub_000000014060E890(g_0000000149E87480, &tLocal10, &tLocal1);
        Object_140603360_4 tLocal12;
        void* pLocal11 = sub_000000014060E7D0(g_0000000149E87480, &tLocal12);
        if (sub_000000014060C420(pLocal9, pLocal11) && sub_00000001406085D0(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1), g_0000000145C4CB07))
        {
            Object_140603360_5 tLocal13;
            InlineString16(&tLocal13);
            if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Sorceress") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Necromancer") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Amazon") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Barbarian") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Druid") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Paladin") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Assassin") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Warlock"))
            {
                void* pLocal14 = sub_0000000140F44550(nLocal2);
                void* pLocal15 = sub_000000014050BF60(sub_000000014039CEC0(sub_0000000140367E00()));
                void* pLocal16 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                Format(&tLocal13, pLocal16, pLocal15, pLocal14);
            }
            else
            {
                if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Hireables"))
                {
                    int nLocal17 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
                    if (nLocal17 == -1)
                    {
                        ((Text_140335510*)(&tLocal13))->FreeBuffer();
                        ((Text_140366EE0*)(&tLocal1))->FreeBuffer();
                        return;
                    }
                    void* pLocal18 = sub_000000014039C750(nLocal17, 1);
                    if (!pLocal18)
                    {
                        ((Text_140335510*)(&tLocal13))->FreeBuffer();
                        ((Text_140366EE0*)(&tLocal1))->FreeBuffer();
                        return;
                    }
                    void* pLocal19 = sub_0000000140F44550(nLocal2);
                    void* pLocal20 = sub_00000001404D02D0(sub_000000014039EFD0((UNIT*)pLocal18));
                    void* pLocal21 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                    Format(&tLocal13, pLocal21, pLocal20, pLocal19);
                }
                else
                {
                    if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Cain"))
                    {
                        void* pLocal22 = sub_0000000140F44550(nLocal2);
                        void* pLocal23 = StrGetStringByKey(Object_1403C03E0((void*)"DeckardCain"));
                        void* pLocal24 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                        Format(&tLocal13, pLocal24, pLocal23, pLocal22);
                    }
                    else
                    {
                        void* pLocal25 = sub_0000000140F44550(nLocal2);
                        void* pLocal26 = sub_00000001404D02D0(StrGetStringByKey(((Maker_1403C03E0*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1))->Make()));
                        void* pLocal27 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                        Format(&tLocal13, pLocal27, pLocal26, pLocal25);
                    }
                }
            }
            void* pLocal28 = sub_00000001415BA5F0();
            Object_140603360_6 tLocal30;
            void* pLocal29 = &tLocal30;
            void* pLocal31 = sub_00000001404AAC00((Object_1404AAC00*)pLocal29);
            Object_140603360_7 tLocal33;
            void* pLocal32 = &tLocal33;
            void* pLocal34 = sub_00000001404AAC00((Object_1404AAC00*)pLocal32);
            Object_140603360_8 tLocal36;
            void* pLocal35 = &tLocal36;
            void* pLocal37 = sub_00000001404AAC00((Object_1404AAC00*)pLocal35);
            Object_140603360_9 tLocal39;
            void* pLocal38 = &tLocal39;
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal28, &tLocal13, 4, 0, Object_1404AAC70((Object_1404AAC70_1*)g_0000000149E81970), sub_00000001404AAC00((Object_1404AAC00*)pLocal38), pLocal37, pLocal34, pLocal31, 0);
            ((Text_140335510*)(&tLocal13))->FreeBuffer();
        }
    }
    ((Text_140366EE0*)(&tLocal1))->FreeBuffer();
}
