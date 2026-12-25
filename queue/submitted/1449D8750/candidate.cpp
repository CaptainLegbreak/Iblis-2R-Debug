// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D8750;
struct Object_1449D8750_1;
struct Object_1449D8750_2;
struct Object_1449D8750
{
    Object_1449D8750_1* p00;            // 0x00
    Object_1449D8750_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1449D8750_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1449D8750_2
{
    void* p00;                          // 0x00
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_00000001449A1080(void*, void*);   // 0x00000001449A1080
void* sub_00000001449EA620(void*, void*);   // 0x00000001449EA620
void* sub_0000000144AA7BD0(void*, void*);   // 0x0000000144AA7BD0

// 0x00000001449D8750
void sub_00000001449D8750(Object_1449D8750* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7BD0(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_00000001449EA620(pLocal1, pArg1->p08->p00);
    if (!pLocal2)
    {
        return;
    }
    sub_00000001449A1080(pArg1->p10, pLocal2);
}
