// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140F54270;
struct Object_140F54270_1;
struct Object_140F54270_2;
struct Object_140F54270_3;
struct Object_140F54270_4;
struct Object_140F54270_5;
struct Object_140F54270
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[16];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[17];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[17];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[17];
};
struct Object_140F54270_1
{
    unsigned int n00;                   // 0x00
};
struct Object_140F54270_2
{
    long long _unk0x00[17];
};
struct Object_140F54270_3
{
    void* _unk0x00[18];
};
struct Object_140F54270_4
{
    void* _unk0x00[18];
};
struct Object_140F54270_5
{
    void* _unk0x00[36];
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}

// 0x0000000140F54270
void sub_0000000140F54270(unsigned int nArg1)
{
    void* aLocal5[] = { (void*)"Act1", (void*)"Act2", (void*)"Act3", (void*)"Act4", (void*)"Act5" };
    Object_140F54270 tLocal1;
    tLocal1.n00 = 4;
    nArg1 = ((Object_140F54270_1*)sub_0000000140344000(&nArg1, &tLocal1))->n00;
    Object_140F54270_3 tLocal2;
    *(Object_140F54270_2*)(&tLocal1.n18) = *(Object_140F54270_2*)sub_000000014035B680_Arg(&tLocal2, (void*)"SelectAct", (void*)9);
    Object_140F54270_4 tLocal3;
    *(Object_140F54270_2*)(&tLocal1.nA0) = *(Object_140F54270_2*)sub_000000014035B680_Arg(&tLocal3, (void*)"CharacterSelect", (void*)15);
    *(Object_140F54270_2*)(&tLocal1.n130) = *(Object_140F54270_2*)(&tLocal1.n18);
    *(Object_140F54270_2*)(&tLocal1.n1C0) = *(Object_140F54270_2*)(&tLocal1.nA0);
    Object_140F54270_5 tLocal4;
    tLocal1.p10 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal1.n1C0), (Object_140355A80_4*)(&tLocal1.n130));
    tLocal1.p08 = aLocal5[nArg1];
    UISystem::Broadcast(sub_0000000140390D80(tLocal1.p10, tLocal1.p08));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
}
