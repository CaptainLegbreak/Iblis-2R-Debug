// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145175E70;
struct Object_145175E70_1;
struct Object_145175E70
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145175E70_1
{
    void* _unk0x00[2];
};

void* sub_0000000145178EB0(void*);   // 0x0000000145178EB0
void sub_000000014517B4E0(void*);   // 0x000000014517B4E0
void sub_000000014517BAF0(void*, void*);   // 0x000000014517BAF0
bool sub_000000014517BDB0(void*);   // 0x000000014517BDB0
void sub_000000014517C050(void*);   // 0x000000014517C050

// 0x0000000145175E70
void sub_0000000145175E70(Object_145175E70* pArg1)
{
    if (!sub_000000014517BDB0(&pArg1->n38))
    {
        Object_145175E70_1 tLocal1;
        sub_000000014517BAF0(&pArg1->n38, sub_0000000145178EB0(&tLocal1));
        sub_000000014517B4E0(&tLocal1);
    }
    sub_000000014517C050(&pArg1->n38);
}
