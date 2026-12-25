// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_140F9A190;
struct Object_140F9A190_1;
struct Object_140F9A190_2;
struct Object_140F9A190_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F9A190
{
    long long _unk0x00[5];
};
struct Object_140F9A190_1
{
    long long _unk0x00[36];
};
struct Object_140F9A190_2
{
    Object_140F9A190_2() = default;
    Object_140F9A190_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_140F9A190_3
{
    Object_140F9A190_3(Object_140F9A190_2, Object_140F9A190_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140F9A190_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000140F9A190
void sub_0000000140F9A190()
{
    void* pLocal1 = StrGetStringByKey(Object_140384160((void*)"strGardenConvert5"));
    void* pLocal2 = StrGetStringByKey(Object_140384160((void*)"strGardenConvert3"));
    Object_140F9A190 tLocal3;
    sub_000000014376CC50(&tLocal3, (void*)"%s\n\n%s", pLocal2, pLocal1);
    Object_140F9A190_1 tLocal4;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal4));
    Object_140F9A190_3 tLocal5{sub_000000014035B680_Arg((void*)"CharacterSelect", (void*)15), sub_000000014035B680_Arg((void*)"ConvertCharacter", (void*)16)};
    void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"strdeletecharnot"));
    void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"strdeletecharok"));
    void* pLocal8 = c_str(&tLocal3);
    sub_00000001415907E0(pLocal8, pLocal7, pLocal6, &tLocal5, &tLocal4, 1);
    sub_0000000140356B90((Object_140356B90*)(&tLocal5));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
}
