// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431DCA90;
struct Object_1431DCA90_1;
struct Object_1431DCA90_2;
struct Object_1431DCA90_1;
struct Object_1431DCA90_1;
struct Object_1431DCA90_5;
struct Object_1431DCA90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1431DCA90_1
{
    void* _unk0x00[2];
};
struct Object_1431DCA90_2
{
    void* _unk0x00[3];
};
struct Object_1431DCA90_5
{
    void* _unk0x00[3];
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142B39D80(void*);   // 0x0000000142B39D80
void sub_0000000142B3EF80(void*);   // 0x0000000142B3EF80
namespace Material { 
void Create(void*, void*, void*, void*);   // 0x000000014315E0B0
}
void* sub_00000001431C98A0(void*, void*, void*);   // 0x00000001431C98A0
void sub_00000001431DC760(void*, void*, void*);   // 0x00000001431DC760

// one object in the frame
struct Group_1431DCA90_4
{
    void* pLocal4;
    int nLocal5;
};

// 0x00000001431DCA90
bool sub_00000001431DCA90(Object_1431DCA90* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    unsigned short nLocal3;
    void* pLocal2 = sub_0000000142B39D80(&nLocal3);
    Group_1431DCA90_4 tGroup4;

    sub_00000001410625B0(&tGroup4.pLocal4, &pArg1->n08);
    sub_00000001410625B0(&tGroup4.nLocal5, &pArg1->n10);
    Object_1431DCA90_1 tLocal8;
    Object_1431DCA90_2 tLocal6;
    tLocal8 = *(Object_1431DCA90_1*)sub_00000001431C98A0(&tLocal6, &tGroup4.pLocal4, (void*)(&tGroup4 + 1));
    Object_1431DCA90_1 tLocal9;
    tLocal9 = tLocal8;
    Object_1431DCA90_5 tLocal10;
    sub_00000001431DC760(&tLocal10, &tLocal9, pLocal2);
    Material::Create(pLocal1, (void*)"PopcornStencil", &tLocal10, &pArg1->n20);
    sub_0000000142B3EF80(&tLocal10);
    VectorDestructorIterator((long long)(&tGroup4.pLocal4), 8, 2, (void(*)(void*))sub_00000001410668D0);
    return true;
}
