// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143929F90;
struct Object_143929F90_1;
struct Object_143929F90
{
    void* p00;                          // 0x00
    Object_143929F90_1* p08;            // 0x08
};
struct Object_143929F90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143929A90(void*);   // 0x0000000143929A90
void sub_0000000143929B80(void*, void*);   // 0x0000000143929B80
void sub_0000000143929EB0(void*);   // 0x0000000143929EB0

// 0x0000000143929F90
void sub_0000000143929F90(Object_143929F90* pArg1)
{
    if (pArg1->p08)
    {
        sub_0000000143929B80(pArg1->p00, sub_0000000143929A90(&pArg1->p08->n10));
    }
    sub_0000000143929EB0(pArg1);
}
