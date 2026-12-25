// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_140A0EFD0;
struct Object_140A0EFD0_1;
struct Object_140A0EFD0_2;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_140A0EFD0
{
    long long _unk0x00[12];
};
struct Object_140A0EFD0_1
{
    void* _unk0x00[2];
};
struct Object_140A0EFD0_2
{
    unsigned char n00;                  // 0x00
};

struct sub_0000000149E918A0_Static
{
    ~sub_0000000149E918A0_Static();   // 0x0000000140A1B040
    void* _unk0x00[1];
};
extern char g_0000000149E91848[];   // 0x0000000149E91848
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void sub_0000000140A11890(void*, void*, unsigned char);   // 0x0000000140A11890
void sub_0000000140A17860(void*);   // 0x0000000140A17860
void* sub_0000000140A1B460(void*, void*);   // 0x0000000140A1B460
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x0000000140A0EFD0
void sDesecrateInitOffline()
{
    Object_140A0EFD0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0((void*)"data/hd/global/excel/desecratedzones.json")) || !sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "sDesecrateInitOffline - No config json document found.");
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    Object_140A0EFD0_2 tLocal4 = {};
    Object_140A0EFD0_1 tLocal2;
    sub_0000000140A17860(&tLocal2);
    unsigned char nLocal3 = tLocal4.n00;
    void* pLocal5 = sub_0000000140A1C260(&tLocal2);
    sub_0000000140A11890(&tLocal1, pLocal5, nLocal3);
    sub_0000000140A1B460(g_0000000149E91848, &tLocal2);
    ((sub_0000000149E918A0_Static*)(&tLocal2))->sub_0000000149E918A0_Static::~sub_0000000149E918A0_Static();
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
