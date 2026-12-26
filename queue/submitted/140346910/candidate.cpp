// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Queue_1412BFEC0;
struct Object_140346910;
struct Queue_140346910
{
    bool sub_0000000140346670(Object_140346910*);   // 0x0000000140346670
    void* p00;
};
struct Object_140346910_1;
struct Object_140346910
{
    void* _unk0x00[3];
};
struct Object_140346910_1
{
    char _unk0x00[0x10];
    Queue_140346910 t10;                 // 0x10
};

void sub_0000000140344ED0(void*, void*);   // 0x0000000140344ED0
void sub_0000000140344F40(void*, void*);   // 0x0000000140344F40
void* SharedPtr_1412BFEC0(void*);   // 0x0000000140345010
void sub_00000001403456D0(void*);   // 0x00000001403456D0
bool sub_0000000140346C40(void*);   // 0x0000000140346C40

// 0x0000000140346910
void* sub_0000000140346910(Object_140346910_1* pArg1, void* pArg2)
{
    if (sub_0000000140346C40(pArg1))
    {
        sub_0000000140344F40(pArg2, 0);
        return pArg2;
    }
    Object_140346910 tLocal1;
    SharedPtr_1412BFEC0(&tLocal1);
    pArg1->t10.sub_0000000140346670(&tLocal1);
    sub_0000000140344ED0(pArg2, &tLocal1);
    sub_00000001403456D0(&tLocal1);
    return pArg2;
}
