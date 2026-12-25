// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FB3D0;
struct Object_1403FC1E0;
struct Object_1403F6960;
struct Object_1403F6960_1;
struct Object_1403FB3D0
{
    Object_1403FB3D0(void*);   // 0x00000001403FB3D0
    Object_1403FB3D0(const Object_1403FB3D0&);
    void* _unk0x00[5];
};
struct Object_1403F6960
{
    long long _unk0x00[3];
};
struct Object_1403F6960_1
{
    long long _unk0x00[7];
};

struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403FCA30
    void* _unk0x00[1];
};
void* sub_00000001403F7DE0(void*, Object_1403FB3D0);   // 0x00000001403F7DE0
// iblis: differs an object is passed by value
void* sub_00000001403FC1E0(Object_1403FC1E0*);   // 0x00000001403FC1E0
void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001403FCB40(void*);   // 0x00000001403FCB40
void sub_00000001403FCCF0(void*, void*);   // 0x00000001403FCCF0
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0

struct Both_1403F6960 : Object_1403F6960, Object_1403F6960_1 {};
// 0x00000001403F6960
void sub_00000001403F6960(void* pArg1)
{
    Both_1403F6960 tLocal1;
    sub_00000001403FC1E0((Object_1403FC1E0*)(&(Object_1403F6960&)tLocal1));
    char aLocal3[40];
    sub_00000001403FCCF0(&(Object_1403F6960_1&)tLocal1, sub_00000001403F7DE0(aLocal3, Object_1403FB3D0(pArg1)));
    sub_00000001403FCA60(aLocal3);
    sub_0000000143C5C7F0(&(Object_1403F6960&)tLocal1);
    sub_00000001403FCB40(&(Object_1403F6960&)tLocal1);
    ((Shared_141321170*)pArg1)->Shared_141321170::~Shared_141321170();
}
