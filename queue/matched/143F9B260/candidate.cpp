// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B260;
struct Object_143F9B260_1;
struct Object_143F9B260;
struct Object_143F9B260_3;
struct Object_143F9B260
{
    void* _unk0x00[4];
};
struct Object_143F9B260_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F9B260_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000143F9A7F0(void*, void*);   // 0x0000000143F9A7F0
void* sub_0000000143F9B2D0(void*);   // 0x0000000143F9B2D0

// 0x0000000143F9B260
void sub_0000000143F9B260(Object_143F9B260_1* pArg1, void* pArg2)
{
    Object_143F9B260 tLocal1;
    tLocal1 = *(Object_143F9B260*)sub_0000000143F9B2D0(&pArg1->n08);
    sub_0000000143F9A7F0(&tLocal1, ((Object_143F9B260_3*)sub_0000000140352180(pArg2))->p00);
}
