// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503DFF0;
struct Object_14503DFF0_1;
struct Object_14503DFF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_14503DFF0_1
{
    void* _unk0x00[2];
};

void* sub_0000000145040DE0(void*, void*);   // 0x0000000145040DE0
void sub_0000000145041FB0(void*);   // 0x0000000145041FB0
void sub_0000000145042100(void*, void*);   // 0x0000000145042100

// 0x000000014503DFF0
void sub_000000014503DFF0(Object_14503DFF0* pArg1)
{
    Object_14503DFF0_1 tLocal1;
    sub_0000000145042100(&pArg1->n30, sub_0000000145040DE0(&tLocal1, &pArg1->n08));
    sub_0000000145041FB0(&tLocal1);
}
