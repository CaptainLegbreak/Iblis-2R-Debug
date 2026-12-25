// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_143FFF7E0;
struct Object_143FFF7E0_1;
struct Object_143FFF7E0_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FFF7E0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
};
struct Object_143FFF7E0_1
{
    long long _unk0x00[5];
};
struct Object_143FFF7E0_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
double sub_0000000141597020(long long);   // 0x0000000141597020
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143FFFDE0(void*);   // 0x0000000143FFFDE0

// 0x0000000143FFF7E0
void sub_0000000143FFF7E0(Object_143FFF7E0* pArg1)
{
    if (pArg1->p170)
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p168);
        void* pLocal3 = sub_0000000143FFFDE0(pLocal2);
        void* pLocal4 = (void*)(long long)(int)sub_0000000141597020((long long)pLocal3 / 60);
        void* pLocal5 = (char*)pLocal3 - (long long)pLocal4 * 60;
        Object_143FFF7E0_1 tLocal6;
        InlineString16(&tLocal6);
        if ((long long)pLocal4 > 0)
        {
            sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"timeMinutesFormatString")), pLocal4);
        }
        else
        {
            sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"timeSecondsFormatString")), pLocal5);
        }
        void* pLocal7 = pArg1->p170;
        Object_143FFF7E0_2 tLocal8;
        ((sub_00000001403C03E0_Pair*)(&tLocal6))->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
