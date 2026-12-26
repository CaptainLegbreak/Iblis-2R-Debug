// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384120_1;
struct Object_140384160;
struct Object_1403A72B0;
struct Object_140645240;
struct Object_140645240_1;
struct Object_140645A30;
struct Temp_1406455D0;
struct Object_140641A30;
struct Object_140641A30_1;
struct Object_140641A30_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    char _unk0x00[9];
};
struct Object_140641A30
{
    void* _unk0x00[2];
};
struct Object_140641A30_1
{
    void* _unk0x00[6];
};
struct Object_140641A30_2
{
    void* _unk0x00[5];
};

struct Temp_1406455D0
{
    Temp_1406455D0(void*);   // 0x0000000140645430
    // iblis: differs a constructor
    ~Temp_1406455D0();   // 0x00000001406455D0
    alignas(8) char aData[40];
};
struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    alignas(8) char aData[40];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
Temp_1406455D0 Made_1406453B0(void*);   // 0x00000001406453B0
// iblis: differs a constructor
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Class_140645A30
{
    bool sub_0000000140645A30(const Temp_1406455D0&);   // 0x0000000140645A30
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
void* sub_0000000140645240(Object_140645240*, Object_140645240_1*);   // 0x0000000140645240
void* sub_0000000140C55030(void*, Object_140384120_1*);   // 0x0000000140C55030
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140641A30
void* sub_0000000140641A30(void* pArg1, void* pArg2)
{
    Object_140641A30 tLocal1;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal1);
    Object_140641A30_1 tLocal2;
    sub_0000000140C55030(&tLocal2, (Object_140384120_1*)(&tLocal1));
    unsigned char nLocal3;
    if (!sub_00000001403A72B0((Object_1403A72B0*)(&tLocal2)) && ((Class_140645A30*)((void*)&(const Temp_1406455D0&)Temp_1406455D0(pArg2)))->sub_0000000140645A30(Made_1406453B0((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(StrGetStringByKey(Object_140384160((void*)"SelectAProfile")), Allocator_143E5C680(&nLocal3)) })))
    {
        Object_140641A30_2 tLocal4;
        InlineString16(&tLocal4);
        void* pLocal5 = c_str(pArg2);
        void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"LootFilterProfileNameDuplicate"));
        sub_00000001404109E0(&tLocal4, pLocal6, pLocal5);
        sub_00000001406436F0(&tLocal2, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    sub_0000000140645240((Object_140645240*)pArg1, (Object_140645240_1*)(&tLocal2));
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    return pArg1;
}
