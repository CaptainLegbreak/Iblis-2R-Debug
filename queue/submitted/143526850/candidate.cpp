// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435267B0;
struct Object_143526850;
struct Object_143526850
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1FF];
    int n200;                           // 0x200
};

void* sub_00000001435267B0(Object_1435267B0*);   // 0x00000001435267B0
void sub_0000000143526930(void*);   // 0x0000000143526930
void _L_143A42A90(void*, void*, void*, void*, void*);   // 0x0000000143A42A90
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000143526850
void* Member_1435267F0_20(Object_143526850* pArg1)
{
    _L_143A42A90(&pArg1->n00, (void*)32, (void*)16, (void*)sub_00000001435267B0, (void*)sub_0000000143526930);
    pArg1->n200 = 0;
    return pArg1;
}
