// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1408FF160;
struct Object_143DC49B0;
struct Object_143DC49B0_1;
struct Object_143DC49B0_2;
struct Object_143DC49B0_3;
struct Object_143DC49B0_4;
struct Object_143DC49B0_5;
struct Object_143DC49B0_6;
struct Object_143DC49B0_7;
struct Object_143DC49B0_8;
struct Object_143DC49B0_9;
struct Object_143DC49B0_10;
struct Object_143DC49B0_11;
struct Object_143DC49B0_9;
struct Object_143DC49B0_13;
struct Object_143DC49B0_14;
struct Object_143DC49B0
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_1
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_2
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_3
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_4
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_5
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_6
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_7
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_8
{
    char _unk0x00[0x60];
};
struct Object_143DC49B0_9
{
    char _unk0x00[0x10];
};
struct Object_143DC49B0_10
{
    char _unk0x00[0x10];
};
struct Object_143DC49B0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143DC49B0_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DC49B0_14
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7E6C0;   // 0x0000000149C7E6C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001408F8610(void*);   // 0x00000001408F8610
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void* sub_00000001408FF160(Object_1408FF160*, void*, void*);   // 0x00000001408FF160
void* sub_00000001408FF3B0(void*, void*, void*);   // 0x00000001408FF3B0
void sub_00000001408FF460(void*, void*);   // 0x00000001408FF460
void sub_0000000143DA2DE0(void*, void*, void*);   // 0x0000000143DA2DE0
void sub_0000000143DA4E40(void*, void*, void*);   // 0x0000000143DA4E40
void sub_0000000143DC4C10(void*);   // 0x0000000143DC4C10
void sub_0000000143DC4DA0(void*);   // 0x0000000143DC4DA0
void sub_0000000143DC4E40(void*);   // 0x0000000143DC4E40
void sub_0000000143DC4FD0(void*);   // 0x0000000143DC4FD0
void sub_0000000143DC52B0(void*);   // 0x0000000143DC52B0
void sub_0000000143DC5470(void*);   // 0x0000000143DC5470
void sub_0000000143DC5640(void*);   // 0x0000000143DC5640
void sub_0000000143DC57A0(void*);   // 0x0000000143DC57A0
void sub_0000000143DC5900(void*);   // 0x0000000143DC5900
void sub_0000000143DC60E0(void*, void*, void*);   // 0x0000000143DC60E0
void sub_0000000143DC6170(void*, void*, void*);   // 0x0000000143DC6170
void sub_0000000143DC6200(void*, void*, void*);   // 0x0000000143DC6200
void sub_0000000143DC6290(void*, void*, void*);   // 0x0000000143DC6290

// one object in the frame
struct Group_143DC49B0_2
{
    Object_143DC49B0 tLocal2;
    Object_143DC49B0_1 tLocal4;
    Object_143DC49B0_2 tLocal6;
    Object_143DC49B0_3 tLocal8;
    Object_143DC49B0_4 tLocal10;
    Object_143DC49B0_5 tLocal12;
    Object_143DC49B0_6 tLocal14;
    Object_143DC49B0_7 tLocal16;
    Object_143DC49B0_8 tLocal18;
};

// 0x0000000143DC49B0
void sub_0000000143DC49B0(Object_143DC49B0_13* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143DC4C10;
    Group_143DC49B0_2 tGroup2;

    sub_00000001408FF160((Object_1408FF160*)(&tGroup2.tLocal2), (void*)"List", &pLocal1);
    void* pLocal3 = (void*)sub_0000000143DC4DA0;
    sub_0000000143DA2DE0(&tGroup2.tLocal4, (void*)"Add", &pLocal3);
    void* pLocal5 = (void*)sub_0000000143DC4E40;
    sub_0000000143DA4E40(&tGroup2.tLocal6, (void*)"Remove", &pLocal5);
    void* pLocal7 = (void*)sub_0000000143DC4FD0;
    sub_0000000143DA2DE0(&tGroup2.tLocal8, (void*)"Msg", &pLocal7);
    void* pLocal9 = (void*)sub_0000000143DC52B0;
    sub_0000000143DC6170(&tGroup2.tLocal10, (void*)"InviteReceivedList", &pLocal9);
    void* pLocal11 = (void*)sub_0000000143DC5470;
    sub_0000000143DC6290(&tGroup2.tLocal12, (void*)"InviteSentList", &pLocal11);
    void* pLocal13 = (void*)sub_0000000143DC5640;
    sub_0000000143DC6200(&tGroup2.tLocal14, (void*)"InviteAccept", &pLocal13);
    void* pLocal15 = (void*)sub_0000000143DC57A0;
    sub_0000000143DC6200(&tGroup2.tLocal16, (void*)"InviteReject", &pLocal15);
    void* pLocal17 = (void*)sub_0000000143DC5900;
    sub_0000000143DC60E0(&tGroup2.tLocal18, (void*)"InviteSentRevoke", &pLocal17);
    Object_143DC49B0_9 tLocal21;
    Object_143DC49B0_11 tLocal20;
    Object_143DC49B0_10 tLocal19;
    tLocal21 = *(Object_143DC49B0_9*)sub_00000001408FF3B0(&tLocal19, &tGroup2.tLocal2, (void*)(&tGroup2 + 1));
    sub_00000001408FF460(&pArg1->n08, &tLocal21);
    VectorDestructorIterator((long long)(&tGroup2.tLocal2), 96, 9, (void(*)(void*))sub_00000001408F8610);
    int nLocal23;
    void* pLocal22 = Allocator_143E5C680(&nLocal23);
    void* pLocal24 = g_0000000149C7E6C0;
    Object_143DC49B0_14 tLocal25;
    String_143E5C680(&tLocal25, pLocal24, (unsigned long long)pLocal22);
    sub_00000001408FA0D0(pArg1, &tLocal25);
    FreeBuffer(*(Buffer*)(&tLocal25));
}
