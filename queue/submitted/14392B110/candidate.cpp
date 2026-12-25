// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14392B110;
struct Object_14392B110_1;
struct Object_14392B110
{
    unsigned char n00;                  // 0x00
};
struct Object_14392B110_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_14392B110* p08;              // 0x08
};

void* sub_0000000143929AB0(void*);   // 0x0000000143929AB0
void sub_0000000143929CD0(void*, void*, void*);   // 0x0000000143929CD0

// 0x000000014392B110
void* sub_000000014392B110(Object_14392B110_1* pArg1, void* pArg2)
{
    sub_0000000143929CD0(pArg2, (void*)(*(long long*)((char*)(&pArg1->p08->n00) + 0)), sub_0000000143929AB0(&pArg1->n00));
    return pArg2;
}
