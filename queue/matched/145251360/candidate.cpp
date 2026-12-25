// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_145251360;
struct Object_145251360_1;
struct Object_145251360_2;
struct sub_00000001452492D0_Arg;
struct sub_00000001452492D0_Arg
{
    sub_00000001452492D0_Arg(void*, void*);   // 0x00000001452492D0
    sub_00000001452492D0_Arg(const sub_00000001452492D0_Arg&);
    char _unk0x00[0x60];
};
struct Object_145251360_2
{
    char _unk0x00[0x28];
};
struct Object_145251360_1
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x27];
    unsigned char n360;                     // 0x360
};
struct Object_145251360
{
    void* _unk0x00[4];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* Map_1413144C0(void*);   // 0x00000001404764E0
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000145232A40(void*, void*, void*, void*);   // 0x0000000145232A40
void* sub_0000000145239AF0(void*, sub_00000001452492D0_Arg);   // 0x0000000145239AF0
bool sub_000000014524FD30(void*, void*);   // 0x000000014524FD30
void* sub_0000000145250600(void*);   // 0x0000000145250600
void* sub_0000000145250660(void*);   // 0x0000000145250660
void* sub_00000001452628B0(void*, void*);   // 0x00000001452628B0
void* sub_0000000145262D30(void*);   // 0x0000000145262D30
void* sub_0000000145263780(void*);   // 0x0000000145263780
void* sub_00000001452637A0(void*, void*);   // 0x00000001452637A0
void* sub_0000000145264B70(void*);   // 0x0000000145264B70
void* sub_00000001452660F0(void*);   // 0x00000001452660F0
int sub_0000000145266110(void*);   // 0x0000000145266110
void sub_00000001452670D0(void*, void*);   // 0x00000001452670D0

// 0x0000000145251360
void sub_0000000145251360(Object_145251360_1** pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30(pArg2) || !sub_0000000145266110(pArg3))
        return;
    Object_145251360 tLocal1;
    Map_1413144C0(&tLocal1);
    void* pLocal2 = sub_00000001452660F0(pArg3);
    void* pLocal3;
    sub_00000001452628B0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001452637A0(pLocal2, &pLocal4);
    for (; sub_000000014524FD30(&pLocal3, &pLocal4); sub_0000000145250660(&pLocal3))
    {
        void* pLocal5 = sub_0000000145250600(&pLocal3);
        void* pLocal6 = sub_0000000145263780(pLocal5);
        Erase(sub_00000001404778F0(&tLocal1, sub_0000000145264B70(pLocal5)), pLocal6);
    }
    void* pLocal7 = sub_0000000145262D30(pArg3);
    Erase(&(*pArg1)->n338, pLocal7);
    void* pLocal8 = &(*pArg1)->n360;
    sub_00000001452670D0(pLocal8, &tLocal1);
    Object_145251360_1* pLocal9 = *pArg1;
    Object_145251360_2 tLocal10;
    sub_0000000145239AF0(&tLocal10, sub_00000001452492D0_Arg(*pArg1, pArg3));
    void* pLocal11 = &(*pArg1)->n360;
    void* pLocal12 = sub_0000000145262D30(pArg3);
    sub_0000000145232A40(pLocal9, pLocal12, pLocal11, &tLocal10);
    sub_0000000140C8B890(&tLocal10);
    sub_0000000140477370(&tLocal1);
}
