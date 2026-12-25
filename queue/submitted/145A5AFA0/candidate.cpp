// iblis: std:c++17
// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A44D50;
struct Object_145A44DA0;
struct Object_145A5AFA0;
struct Object_145A5AFA0_1;
struct Object_145A5AFA0_2;
struct Object_145A5AFA0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_145A5AFA0_1
{
    long long _unk0x00[5];
};
struct Object_145A5AFA0_2
{
    void* _unk0x00[5];
};

void* sub_000000014382D140(void*, void*);   // 0x000000014382D140
bool sub_0000000145A44D50(Object_145A44D50*, int);   // 0x0000000145A44D50

struct Value_145A5AFA0_1
{
    ~Value_145A5AFA0_1();   // 0x0000000140886B70
    void* _unk0x00[5];
};
struct Value_145A5AFA0_2
{
    ~Value_145A5AFA0_2();   // 0x0000000140886B70
    long long _unk0x00[5];
};
Value_145A5AFA0_1 sub_0000000145A5B320(void*);   // 0x0000000145A5B320
struct Owner_145A5AFA0_145A44DA0
{
    Value_145A5AFA0_2 sub_0000000145A44DA0(int);   // 0x0000000145A44DA0
};

struct Member_145A5AFA0_1
{
    void* sub_0000000143932740(void*);   // 0x0000000143932740
};

// 0x0000000145A5AFA0
void sub_0000000145A5AFA0(Object_145A5AFA0* pArg1, void* pArg2)
{
    if (!sub_0000000145A44D50((Object_145A44D50*)pArg2, 0))
    {
        return;
    }
    ((Member_145A5AFA0_1*)(pArg1->p20))->sub_0000000143932740((void*)&(const Value_145A5AFA0_1&)sub_0000000145A5B320((void*)&(const Value_145A5AFA0_2&)((Owner_145A5AFA0_145A44DA0*)(pArg2))->sub_0000000145A44DA0(0)));
    sub_000000014382D140(pArg1->p20, (void*)"\n");
}
