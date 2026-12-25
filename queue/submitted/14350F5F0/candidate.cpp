// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350C770;
struct Object_14350C9A0_1;
struct Object_14350CEB0;
struct Object_14350F5F0;
struct Object_14350F5F0_1;
struct Object_14350F5F0_2;
struct Object_14350F5F0
{
    void* _unk0x00[3];
};
struct Object_14350F5F0_1
{
    long long _unk0x00[3098];
};
struct Object_14350F5F0_2
{
    int n00;                            // 0x00
};

void* sub_000000014350C770(Object_14350C770*, int*);   // 0x000000014350C770
void* sub_000000014350CF10(Object_14350C9A0_1*, unsigned char*, int, void*);   // 0x000000014350CF10

// a local with a destructor
struct Scoped_14350F5F0_3
{
    Scoped_14350F5F0_3();   // 0x000000014350CEB0
    ~Scoped_14350F5F0_3();   // 0x0000000143511AB0
    long long _unk0x00[3098];
};
// 0x000000014350F5F0
int sub_000000014350F5F0(void* pArg1, Object_14350F5F0_2* pArg2, void* pArg3, int nArg4)
{
    Object_14350F5F0 tLocal2;
    sub_000000014350C770((Object_14350C770*)(&tLocal2), (int*)pArg3);
    Scoped_14350F5F0_3 tLocal3;
    pArg2->n00 = (int)(long long)sub_000000014350CF10((Object_14350C9A0_1*)(&tLocal3), (unsigned char*)pArg1, pArg2->n00, &tLocal2);
    return 1;
}
