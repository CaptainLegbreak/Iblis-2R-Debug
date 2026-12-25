// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BA2B0;
struct Object_1403BA2B0_1;
struct Object_1403BA2B0_2;
struct Object_1403BA2B0_3;
struct Object_1403C3030;
struct sub_00000001403BB7C0_State;
struct Object_1403BA2B0_3
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1403BA2B0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1403BA2B0_1
{
    void* _unk0x00[3];
};
struct Object_1403BA2B0
{
    void* _unk0x00[2];
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                      // 0xF0
};

void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void sub_00000001403B9970(int);   // 0x00000001403B9970
void sub_00000001403B9B00(void*, int);   // 0x00000001403B9B00
void sub_00000001403BA1E0(void*);   // 0x00000001403BA1E0
bool sub_00000001403BD210(void*, void*);   // 0x00000001403BD210
bool sub_00000001403C00D0(void*, void*);   // 0x00000001403C00D0
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001403C04C0(void*);   // 0x00000001403C04C0
void sub_00000001403C0BF0(void*, void*);   // 0x00000001403C0BF0
void sub_00000001403C11C0(void*);   // 0x00000001403C11C0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0
void* sub_00000001403C3030(Object_1403C3030*, void*, void*);   // 0x00000001403C3030
void* sub_00000001419F4D40(void*, void*, char, unsigned char);   // 0x00000001419F4D40

// 0x00000001403BA2B0
bool sub_00000001403BA2B0()
{
    sub_00000001403BB7C0_State* pLocal1 = sub_00000001403C13A0();
    char* pLocal2 = (char*)sub_000000014033DC20(&pLocal1->nF0);
    if (!pLocal2[0])
        return false;
    sub_00000001403B9B00(pLocal2, 0);
    sub_00000001403BA1E0(pLocal2);
    Object_1403BA2B0 tLocal3;
    Object_1403BA2B0* pLocal4 = &tLocal3;
    Object_1403BA2B0_1 tLocal5;
    sub_00000001419F4D40(&tLocal5, sub_0000000140384160(pLocal4, pLocal2), 32, 1);
    sub_00000001403C11C0(&pLocal1->nF0);
    if (sub_00000001403C2DA0(&tLocal5))
    {
        bool bLocal6 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal6;
    }
    sub_00000001403B9970(0);
    Object_1403C3030* pLocal7 = (Object_1403C3030*)(&pLocal1->n90);
    void* pLocal8;
    sub_00000001403C3030(pLocal7, &pLocal8, sub_00000001403C02D0(&tLocal5, nullptr));
    void* pLocal9 = &pLocal1->n90;
    void* pLocal10;
    if (sub_00000001403C00D0(&pLocal8, sub_00000001403C2DE0(pLocal9, &pLocal10)))
    {
        sub_00000001403B8B90((void*)"Invalid command: %s", sub_000000014033DC20(sub_00000001403C02D0(&tLocal5, nullptr)));
        bool bLocal11 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal11;
    }
    if (sub_00000001403BD210(&((Object_1403BA2B0_2*)sub_00000001403C04C0(&pLocal8))->n78, nullptr))
    {
        bool bLocal12 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal12;
    }
    void* pLocal13 = &((Object_1403BA2B0_3*)sub_00000001403C04C0(&pLocal8))->n78;
    sub_00000001403C0BF0(pLocal13, &tLocal5);
    bool bLocal14 = true;
    sub_0000000140335530(&tLocal5);
    return bLocal14;
}
