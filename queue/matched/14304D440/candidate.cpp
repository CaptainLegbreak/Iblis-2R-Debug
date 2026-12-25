// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304D440;
struct Object_14304D440_1;
struct Object_14304D440_2;
struct Object_14304D440_3;
struct Object_14304D440_4;
struct Object_143056C40;
struct Object_14305FE30;
struct Object_143061E30;
struct Object_143061F90;
struct Object_143061F90_1;
struct Object_14304D440_4
{
    char _unk0x00[0x30];
};
struct Object_14304D440_3
{
    void* _unk0x00[16];
};
struct Object_14304D440_2
{
    void* _unk0x00[2];
};
struct Object_14304D440_1
{
    void* _unk0x00[3];
};
struct Object_14304D440
{
    Object_143061E30* p00;                  // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    Object_143061F90_1* p18;                // 0x18
    Object_143056C40* p20;                  // 0x20
};
struct Object_143056C40
{
    char _unk0x00[0x80];
};

void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142C9C9D0(void*);   // 0x0000000142C9C9D0
void* sub_000000014304BB40(void*, void*);   // 0x000000014304BB40
void* sub_0000000143056C40(Object_143056C40*, Object_143056C40*);   // 0x0000000143056C40
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143060720(void*, int, int, void*);   // 0x0000000143060720
void* sub_0000000143061E30(Object_143061E30*, void*, void*);   // 0x0000000143061E30
void* sub_0000000143061F90(Object_143061F90*, Object_143061F90_1*);   // 0x0000000143061F90
void* sub_0000000143062060(void*, int, void*);   // 0x0000000143062060

// 0x000000014304D440
void* sub_000000014304D440(Object_14304D440* pArg1, void* pArg2, void* pArg3)
{
    Object_143061E30* pLocal1 = pArg1->p00;
    Object_14304D440_1 tLocal2;
    Object_14304D440_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000142B6DD10(pLocal3, pArg3);
    Object_14305FE30* pLocal5 = (Object_14305FE30*)sub_0000000143061E30(pLocal1, pArg2, pLocal4);
    void* pLocal6 = *pArg1->p08;
    void* pLocal7 = sub_000000014305FE30(pLocal5, pLocal6);
    void* pLocal8 = sub_0000000142B56DF0(pArg1->p10);
    void* pLocal9 = sub_0000000142B58060(pArg1->p10);
    Object_14304D440_2 tLocal10;
    sub_0000000143057170(&tLocal10, pLocal8, pLocal9);
    Object_143061F90* pLocal11 = (Object_143061F90*)sub_0000000143062060(pLocal7, 10, &tLocal10);
    Object_143061F90_1* pLocal12 = pArg1->p18;
    void* pLocal13 = sub_0000000143061F90(pLocal11, pLocal12);
    Object_143056C40 tLocal14;
    Object_14304D440_3 tLocal15;
    tLocal15 = *(Object_14304D440_3*)sub_0000000143056C40(&tLocal14, pArg1->p20);
    Object_14304D440_4 tLocal16;
    sub_000000014304BB40(&tLocal16, &tLocal15);
    void* pLocal17 = sub_0000000143060720(pLocal13, 21, 128, &tLocal16);
    sub_0000000142C9C9D0(&tLocal16);
    void* pLocal18 = pLocal17;
    sub_0000000142B6E9B0(pArg3);
    return pLocal18;
}
