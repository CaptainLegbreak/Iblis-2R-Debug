// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_14040D610;
struct Object_14040DB70;
struct Object_14041E630_1;
struct Object_1404EBE50;
struct Object_1404EBE50_1;
struct Object_1404EBE50_2;
struct Object_1404EBE50_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404EBE50
{
    long long _unk0x00[5];
};
struct Object_1404EBE50_1
{
    long long _unk0x00[5];
};
struct Object_1404EBE50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x30];
    int n38;                            // 0x38
    char _unk0x3C[0x64];
};
struct Object_1404EBE50_3
{
    Object_1404EBE50_3(int, int, int, int);   // 0x000000014040D610
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910

void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
float sub_0000000142E86660();   // 0x0000000142E86660
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x00000001404EBE50
void sub_00000001404EBE50(int nArg1, int nArg2)
{
    void* pLocal1 = (void*)"DRS is on, current percentage is: %.1f";
    Object_1404EBE50 tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"newline"));
    Object_1404EBE50_1 tLocal4;
    c_str(sub_00000001403C2910(&tLocal2, sub_000000014376CC50(&tLocal4, pLocal1, (double)(100.0f * sub_0000000142E86660()))));
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_000000014033D8E0(&tLocal2, pLocal3);
    Object_1404EBE50_2 tLocal5;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal5));
    tLocal5.n38 = 1;
    if (GetRenderingToHD())
    {
        tLocal5.n00 = 2;
        tLocal5.n04 = 24;
    }
    float fLocal6 = GetScale_14019F160();

    Object_1404EBE50_3 tLocal7{ nArg1 + 10, nArg2 + 10, 0, 0 };
    void* pLocal8 = c_str(&tLocal2);
    sub_00000001416D2B40(pLocal8, (Object_14041E630_1*)(&tLocal7), &tLocal5, fLocal6);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
