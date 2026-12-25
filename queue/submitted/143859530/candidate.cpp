// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143859530;
struct Object_143859530_1;
struct Object_143859530_2;
struct Object_143859530
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143859530_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143859530_2
{
    Object_143859530_1* p00;            // 0x00
};

void clear_14088A830(void*, int, unsigned char);   // 0x000000014088A830
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000143859530
void sub_0000000143859530(Object_143859530* pArg1)
{
    Object_143859530_2* pLocal1 = (Object_143859530_2*)pArg1->p30;
    clear_14088A830(&((char*)pLocal1)[pLocal1->p00->n04], 0, 0);
}
