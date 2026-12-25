// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DCA3F0;
struct Object_143DCA3F0_1;
struct Object_143DCA3F0_2;
struct Object_143DCA3F0_3;
struct Object_143DCA3F0_4;
struct Object_143DCA3F0_5;
struct Object_143DCA3F0_3;
struct Object_143DCA3F0_7;
struct Object_143DCA3F0_8;
struct Object_143DCA3F0
{
    char _unk0x00[0x60];
};
struct Object_143DCA3F0_1
{
    char _unk0x00[0x60];
};
struct Object_143DCA3F0_2
{
    char _unk0x00[0x60];
};
struct Object_143DCA3F0_3
{
    char _unk0x00[0x10];
};
struct Object_143DCA3F0_4
{
    char _unk0x00[0x10];
};
struct Object_143DCA3F0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143DCA3F0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DCA3F0_8
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7E8E0;   // 0x0000000149C7E8E0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001408F8610(void*);   // 0x00000001408F8610
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void* sub_00000001408FF3B0(void*, void*, void*);   // 0x00000001408FF3B0
void sub_00000001408FF460(void*, void*);   // 0x00000001408FF460
void sub_0000000143DC60E0(void*, void*, void*);   // 0x0000000143DC60E0
void sub_0000000143DCA360(void*, void*, void*);   // 0x0000000143DCA360
void sub_0000000143DCA560(void*);   // 0x0000000143DCA560
void sub_0000000143DCA5C0(void*);   // 0x0000000143DCA5C0
void sub_0000000143DCA620(void*);   // 0x0000000143DCA620
void sub_0000000143DCA710(void*, void*, void*);   // 0x0000000143DCA710

// one object in the frame
struct Group_143DCA3F0_2
{
    Object_143DCA3F0 tLocal2;
    Object_143DCA3F0_1 tLocal4;
    Object_143DCA3F0_2 tLocal6;
};

// 0x0000000143DCA3F0
void sub_0000000143DCA3F0(Object_143DCA3F0_7* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143DCA560;
    Group_143DCA3F0_2 tGroup2;

    sub_0000000143DCA360(&tGroup2.tLocal2, (void*)"Desecrated", &pLocal1);
    void* pLocal3 = (void*)sub_0000000143DCA5C0;
    sub_0000000143DC60E0(&tGroup2.tLocal4, (void*)"DesecratedOnline", &pLocal3);
    void* pLocal5 = (void*)sub_0000000143DCA620;
    sub_0000000143DCA710(&tGroup2.tLocal6, (void*)"DesecratedOffline", &pLocal5);
    Object_143DCA3F0_5 tLocal8;
    Object_143DCA3F0_3 tLocal9;
    Object_143DCA3F0_4 tLocal7;
    tLocal9 = *(Object_143DCA3F0_3*)sub_00000001408FF3B0(&tLocal7, &tGroup2.tLocal2, (void*)(&tGroup2 + 1));
    sub_00000001408FF460(&pArg1->n08, &tLocal9);
    VectorDestructorIterator((long long)(&tGroup2.tLocal2), 96, 3, (void(*)(void*))sub_00000001408F8610);
    int nLocal11;
    void* pLocal10 = Allocator_143E5C680(&nLocal11);
    void* pLocal12 = g_0000000149C7E8E0;
    Object_143DCA3F0_8 tLocal13;
    String_143E5C680(&tLocal13, pLocal12, (unsigned long long)pLocal10);
    sub_00000001408FA0D0(pArg1, &tLocal13);
    FreeBuffer(*(Buffer*)(&tLocal13));
}
