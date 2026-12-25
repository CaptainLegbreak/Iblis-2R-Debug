
struct Object_143DA88E0;
struct Object_143DA88E0_1;
struct Object_143DA88E0
{
    long long _unk0x00[36];
};
struct Object_143DA88E0_1
{
    void* _unk0x00[2];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
struct Object_140383FB0 { Object_140383FB0(void*, void*);   // 0x0000000140383FB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
    ~Object_140383FB0();   // 0x0000000140386330
    char a[0x120]; };

// 0x0000000143DA88E0
void sub_0000000143DA88E0(void* pArg1, void* pArg2)
{
        Object_143DA88E0_1 tLocal2;
    Object_140383FB0 tLocal1(pArg2, Allocator_143E5C680(&tLocal2));
    if (sub_00000001403975D0(&tLocal1)) {}
    
}
