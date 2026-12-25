// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140787BD0;
struct Object_140F67580;
struct Object_140F6B880;
struct Object_140F6BB20_1;
struct Object_140F51F80;
struct Object_140F51F80_1;
struct Object_140F51F80_2;
struct Object_140F51F80_3;
struct Object_140F51F80
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};
struct Object_140F51F80_1
{
    long long _unk0x00[406];
};
struct Object_140F51F80_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x417];
    void* p538;                         // 0x538
};
struct Object_140F51F80_3
{
    char _unk0x00[0x1FF];
    unsigned char n1FF;                 // 0x1FF
};

extern char g_0000000145D885E9[];   // 0x0000000145D885E9
extern unsigned char g_000000014A890FEA;   // 0x000000014A890FEA
extern unsigned char g_000000014A890FEC;   // 0x000000014A890FEC
extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A891070[];   // 0x000000014A891070
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void sub_0000000140F52A00(int, void*, void*, void*, void*, void*, unsigned char*, unsigned char);   // 0x0000000140F52A00
void sub_0000000140F54B00();   // 0x0000000140F54B00
void sub_0000000140F57390(void*, void*);   // 0x0000000140F57390
bool sub_0000000140F576A0(void*, void*);   // 0x0000000140F576A0
void* sub_0000000140F67580(Object_140F67580*);   // 0x0000000140F67580
void* sub_0000000140F6B800(void*);   // 0x0000000140F6B800
void sub_0000000140F6B820(void*);   // 0x0000000140F6B820
void sub_0000000140F6B880(Object_140F6B880*);   // 0x0000000140F6B880
void* sub_0000000140F6BB20(Object_140F6BB20_1*);   // 0x0000000140F6BB20
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220

// 0x0000000140F51F80
void sub_0000000140F51F80()
{
    sub_0000000140F6B820(g_000000014A891000);
    void* pLocal1 = g_000000014A891070;
    Object_140F51F80* pLocal2 = (Object_140F51F80*)sub_0000000140F6B800(pLocal1);
    void* pLocal3 = sub_0000000140F6BB20((Object_140F6BB20_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140F51F80*)(&pLocal2->n540))
    {
        Object_140F51F80_2* pLocal4 = (Object_140F51F80_2*)pLocal2;
        Object_140F51F80_1 tLocal5;
        sub_0000000140F67580((Object_140F67580*)(&tLocal5));
        void* pLocal6 = pLocal4->p538;
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_000000014033DC20(&pLocal4->n120);
        void* pLocal9 = sub_000000014033DC20(&pLocal4->n08);
        void* pLocal10 = pLocal4->p00;
        sub_0000000140F52A00(0, pLocal10, pLocal9, pLocal8, pLocal7, &tLocal5, 0, 0);
        sub_0000000140787BD0((Object_140787BD0*)(&tLocal5));
    }
    if (sub_0000000140336690() && sub_0000000140362490(&((Object_140F51F80_3*)GetGlobalInitParams())->n1FF, g_0000000145D885E9))
    {
        sub_0000000140F54B00();
    }
    if (!sub_0000000140F6C220(g_000000014A891000))
    {
        sub_00000001404B7B80(g_000000014A890FF0);
    }
    else
    {
        void* pLocal11;
        if (sub_00000001404B6780(g_000000014A890FF0) && (pLocal11 = sub_0000000140F6C220(g_000000014A891000), sub_0000000140F576A0(g_000000014A890FF0, &pLocal11)))
        {
            unsigned long long nLocal12 = (unsigned long long)((char*)sub_0000000140F6C220(g_000000014A891000) - 1);
            sub_00000001405FE5F0(g_000000014A890FF0, &nLocal12);
        }
        else
        {
            if (!sub_00000001404B6780(g_000000014A890FF0))
            {
                int nLocal13 = 0;
                sub_0000000140F57390(g_000000014A890FF0, &nLocal13);
            }
        }
    }
    sub_0000000140F6B880((Object_140F6B880*)g_000000014A891070);
    g_000000014A890FEA = 1;
    g_000000014A890FEC = 1;
}
