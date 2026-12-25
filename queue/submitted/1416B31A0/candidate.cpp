// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_1416B31A0;
struct Object_1416B31A0_1;
struct Object_1416B31A0_2;
struct Object_1416B31A0
{
    char _unk0x00[0x88];
    float f88;                          // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x237];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_1416B31A0_1
{
    long long _unk0x00[5];
};
struct Object_1416B31A0_2
{
    void* _unk0x00[2];
};
struct Interface_1416B31A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
int sub_0000000143701630();   // 0x0000000143701630
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x00000001416B31A0
void sub_00000001416B31A0(Object_1416B31A0* pArg1)
{
    int nLocal1 = sub_0000000143701630();
    float fLocal2 = pArg1->f88 - (float)(unsigned int)(nLocal1 - pArg1->n8C) / 1000.0f;
    void* pLocal3 = &pArg1->n90;
    Object_1416B31A0_1 tLocal5;
    void* pLocal4 = sub_000000014376F6D0(&tLocal5, (int)fLocal2);
    Object_1416B31A0_2 tLocal6;
    ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal6);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal5));
    if ((float)(unsigned int)(nLocal1 - pArg1->n8C) / 1000.0f > pArg1->f88)
    {
        UISystem::Broadcast(&pArg1->n2C8);
    }
    ((Interface_1416B31A0*)(&pArg1->n90))->vf2();
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
