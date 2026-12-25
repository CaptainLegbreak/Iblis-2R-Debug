// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A59B60;
struct Object_145A59B60_1;
struct Object_145A59B60
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
};
struct Object_145A59B60_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001408878B0(void*, unsigned char);   // 0x00000001408878B0
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143834730(void*, void*);   // 0x0000000143834730
void* sub_0000000143850A20(void*);   // 0x0000000143850A20

// 0x0000000145A59B60
void sub_0000000145A59B60(Object_145A59B60* pArg1)
{
    if (!sub_000000014088ADE0(&pArg1->n28))
    {
        void* pLocal1 = &pArg1->n28;
        char nLocal2 = (char)((Object_145A59B60_1*)Library_1419B5B20(pLocal1, (char*)sub_0000000143850A20(&pArg1->n28) - 1))->n00;
        if (nLocal2 == 32)
        {
            return;
        }
        if (nLocal2 != 10)
        {
            sub_00000001408878B0(&pArg1->n28, 10);
        }
    }
    sub_0000000143834730(&pArg1->n28, &pArg1->n50);
}
