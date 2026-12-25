// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_140FB1580;
struct Handler_1406013D0;
struct Object_140384160;
struct Object_1403C2B70;
struct Object_1404AAC00;
struct Object_1406A3D20;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_140F81000;
struct Object_140FA0D20;
struct Object_140FAA920;
struct Object_140FABDF0;
struct Owner_00000001413418C0;
struct StringView_1406013D0;
struct Unk_14113A160;
struct Object_140FA7030;
struct Object_140FA7030_1;
struct Object_140FA7030_2;
struct Object_140FA7030_3;
struct Object_140FA7030_4;
struct Object_140FA7030_5;
struct Object_140FA7030_6;
struct Object_140FA7030_7;
struct Object_140FA7030_8;
struct Object_140FA7030_9;
struct Object_140FA7030_10;
struct Object_140FA7030_11;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_140FA7030
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x10];
    void* p180;                         // 0x180
    char _unk0x188[0x8];
    void* p190;                         // 0x190
    char _unk0x198[0x90];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xED0];
    unsigned char n10F9;                // 0x10F9
    char _unk0x10FA[0xE];
    void* p1108;                        // 0x1108
    unsigned char n1110;                // 0x1110
    char _unk0x1111[0x5FF];
    int n1710;                          // 0x1710
};
struct Object_140FA7030_1
{
    void* _unk0x00[5];
};
struct Object_140FA7030_2
{
    void* _unk0x00[5];
};
struct Object_140FA7030_3
{
    void* _unk0x00[5];
};
struct Object_140FA7030_4
{
    void* _unk0x00[5];
};
struct Object_140FA7030_5
{
    void* _unk0x00[5];
};
struct Object_140FA7030_6
{
    void* _unk0x00[6];
};
struct Object_140FA7030_7
{
    long long _unk0x00[32];
};
struct Object_140FA7030_8
{
    void* p00;                          // 0x00
};
struct Object_140FA7030_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140FA7030_10
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[19];
};
struct Object_140FA7030_11
{
    void* _unk0x00[2];
};

struct Static_1404AAC00
{
    Static_1404AAC00();   // 0x00000001404AAC00
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
struct Static_1403FBB10
{
    Static_1403FBB10();   // 0x00000001403FBB10
    ~Static_1403FBB10();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Vector_140FB1580
{
    Element_140FB1580& operator[](unsigned long long);   // 0x0000000140FB1580
    void* _unk0x00[1];
};
extern void* g_0000000145D99148;   // 0x0000000145D99148
extern long long g_0000000145D99150;   // 0x0000000145D99150
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_00000001403C2B70(Object_1403C2B70*, void*);   // 0x00000001403C2B70
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
bool sub_0000000140F7B1C0(void*, void*);   // 0x0000000140F7B1C0
void* sub_0000000140F7ED00(void*, void*);   // 0x0000000140F7ED00
void* sub_0000000140F81000(Object_140F81000*, void*, int, void*);   // 0x0000000140F81000
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
void sub_0000000140F82220(Unk_14113A160*);   // 0x0000000140F82220
void sub_0000000140F82720(void*, void*);   // 0x0000000140F82720
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_0000000140FA9220(void*);   // 0x0000000140FA9220
void sub_0000000140FAA230(void*);   // 0x0000000140FAA230
void* sub_0000000140FAA920(Object_140FAA920*);   // 0x0000000140FAA920
void* sub_0000000140FAAC70(void*);   // 0x0000000140FAAC70
bool sub_0000000140FABDF0(Object_140FABDF0*);   // 0x0000000140FABDF0
void* sub_0000000140FB33B0(void*);   // 0x0000000140FB33B0
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void* sub_0000000143C64790();   // 0x0000000143C64790

// 0x0000000140FA7030
void sub_0000000140FA7030(Object_140FA7030* pArg1)
{
    if (!pArg1->n10F9)
    {
        void* pLocal1 = sub_0000000140FAAC70(pArg1);
        if (pLocal1 && sub_00000001415B5DE0(pArg1))
        {
            void* pLocal2 = sub_0000000143C64790();
            if (!pLocal2)
            {
                unsigned char nLocal4;
                void* pLocal3 = Allocator_143E5C680(&nLocal4);
                void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"refresh"));
                Object_140FA7030_1 tLocal6;
                String_143E5C680(&tLocal6, pLocal5, (unsigned long long)pLocal3);
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 1, (StringView_1406013D0 const*)(&tLocal6));
                FreeBuffer(*(Buffer*)(&tLocal6));
            }
            else
            {
                sub_00000001415DE6A0(pLocal1, 1);
            }
            bool nLocal7 = pArg1->p190 && !sub_00000001406A3D20((Object_1406A3D20*)pArg1->p190) && pArg1->p168 && sub_00000001408AF210((Object_1408AF210*)pArg1->p168) && sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p168);
            if (nLocal7)
            {
                unsigned char nLocal9;
                void* pLocal8 = Allocator_143E5C680(&nLocal9);
                void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"strbuttonjoingame"));
                Object_140FA7030_2 tLocal11;
                String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal8);
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal11));
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
            else
            {
                if (pArg1->p180 && sub_000000014040F370(pArg1->p180))
                {
                    unsigned char nLocal13;
                    void* pLocal12 = Allocator_143E5C680(&nLocal13);
                    void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptSelectCharacter"));
                    Object_140FA7030_3 tLocal15;
                    String_143E5C680(&tLocal15, pLocal14, (unsigned long long)pLocal12);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal15));
                    FreeBuffer(*(Buffer*)(&tLocal15));
                }
                else
                {
                    sub_00000001415DE6A0(pLocal1, 0);
                }
            }
            bool nLocal16 = pArg1->p180 && sub_000000014040F370(pArg1->p180);
            if (nLocal16)
            {
                unsigned char nLocal18;
                void* pLocal17 = Allocator_143E5C680(&nLocal18);
                void* pLocal19 = StrGetStringByKey(Object_140384160((void*)"FindGameName"));
                Object_140FA7030_4 tLocal20;
                String_143E5C680(&tLocal20, pLocal19, (unsigned long long)pLocal17);
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal20));
                FreeBuffer(*(Buffer*)(&tLocal20));
            }
            else
            {
                if (sub_0000000140FABDF0((Object_140FABDF0*)pArg1))
                {
                    unsigned char nLocal22;
                    void* pLocal21 = Allocator_143E5C680(&nLocal22);
                    void* pLocal23 = StrGetStringByKey(Object_140384160((void*)"ContextMenuReport"));
                    Object_140FA7030_5 tLocal24;
                    String_143E5C680(&tLocal24, pLocal23, (unsigned long long)pLocal21);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal24));
                    FreeBuffer(*(Buffer*)(&tLocal24));
                }
                else
                {
                    sub_00000001415DE6A0(pLocal1, 2);
                }
            }
            unsigned char nLocal26;
            void* pLocal25 = Allocator_143E5C680(&nLocal26);
            void* pLocal27 = StrGetStringByKey(Object_140384160((void*)"TriggerPlayerInfo"));
            Object_140FA7030_6 tLocal28;
            String_143E5C680(&tLocal28, pLocal27, (unsigned long long)pLocal25);
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 9, (StringView_1406013D0 const*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal28));
        }
        sub_0000000140FA9220(pArg1);
        int nLocal29 = sub_00000001408AF240((Object_1408AF240*)pArg1->p168);
        bool nLocal30 = nLocal29 >= 0 && (void*)(long long)nLocal29 < sub_0000000140FB33B0(&pArg1->n228);
        Object_140FA7030_7 tLocal34;
        void* pLocal33;
        void* pLocal32;
        Object_140FA7030_9* pLocal35;
        void* pLocal31;
        if (nLocal30 && (nLocal29 != pArg1->n1710 || (pLocal31 = (void*)sub_0000000143794CB0(), pLocal32 = sub_0000000140419150(pLocal31, pArg1->p1108), sub_0000000140755210((long long)pLocal32, g_0000000145D99150))) && (pArg1->n1710 = nLocal29, pLocal33 = &pArg1->n228, sub_00000001403BE0C0(&tLocal34, c_str(&((Vector_140FB1580*)pLocal33)->operator[]((long long)nLocal29))), pLocal35 = (Object_140FA7030_9*)sub_0000000140F53D60(), pLocal35))
        {
            static Static_1404AAC00 s_t14A89F388;
            static Static_1403FBB10 s_t14A89F3A0;
            if ((sub_00000001406011D0(&s_t14A89F388) && ((Object_140FA7030_8*)sub_0000000140601460(&s_t14A89F388))->p00 != pLocal35->p08) || (!sub_00000001403975D0(&s_t14A89F3A0) && sub_00000001403C2B70((Object_1403C2B70*)(&s_t14A89F3A0), &tLocal34)))
            {
                sub_0000000140FAA920((Object_140FAA920*)pArg1);
            }
            if (sub_0000000140F7B1C0(0, &pArg1->n1110))
            {
                Object_140FA7030_10 tLocal36;
                sub_0000000140F81000((Object_140F81000*)(&tLocal36), pLocal35->p08, 0, &tLocal34);
                tLocal36.p10 = g_0000000145D99148;
                Object_140FA7030_11 tLocal37;
                sub_0000000140F82720(&pArg1->n1110, sub_0000000140F7ED00(&tLocal37, &tLocal36));
                sub_0000000140F820A0(&tLocal37);
                sub_000000014074A610(&s_t14A89F388, &pLocal35->p08);
                sub_000000014040E430(&s_t14A89F3A0, &tLocal34);
                sub_0000000140F82220((Unk_14113A160*)(&tLocal36));
            }
            sub_0000000140FAA230(pArg1);
        }
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
