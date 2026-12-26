// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F2690;
struct Object_1409F2AA0;
struct Object_1409F2AA0_1;
struct Object_1409F2AA0_2;
struct Object_1409F2AA0_3;
struct Object_1409F2AA0_4;
struct Object_1409F2AA0_5;
struct Object_1409F2AA0_6;
struct Object_1409F2AA0_7;
struct Object_1409F2AA0
{
    void* p00;                          // 0x00
    Object_1409F2AA0_3* p08;            // 0x08
    Object_1409F2AA0_4* p10;            // 0x10
    void* p18;                          // 0x18
    Object_1409F2AA0_6* p20;            // 0x20
    Object_1409F2AA0_7* p28;            // 0x28
};
struct Object_1409F2AA0_1
{
    void* p00;                          // 0x00
};
struct Object_1409F2AA0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409F2AA0_3
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_4
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_5
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_1409F2AA0_7
{
    int n00;                            // 0x00
};

int sub_00000001409F1FB0(unsigned short);   // 0x00000001409F1FB0
int sub_00000001409F2040(int);   // 0x00000001409F2040
void* sub_00000001409F2690(Object_1409F2690*, unsigned long long);   // 0x00000001409F2690
void* sub_00000001409F3780(void*);   // 0x00000001409F3780
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
// iblis: differs the caller passes 2 bytes

// 0x00000001409F2AA0
bool sub_00000001409F2AA0(Object_1409F2AA0* pArg1, Object_1409F2AA0_2* pArg2)
{
    unsigned short nLocal2 = sub_0000000140A35740(((Object_1409F2AA0_1*)pArg1->p00)->p00, (int)pArg2->n00, (int)pArg2->n02, pArg1->p08->n00, pArg1->p10->n00);
    if (!nLocal2)
    {
        return false;
    }
    int nLocal3 = *(int*)((char*)pArg2 + 0);
    void* pLocal4 = pArg1->p18;
    ((Object_1409F2AA0_5*)sub_00000001409F2690((Object_1409F2690*)pLocal4, (unsigned long long)pArg1->p20->n00))->n00 = nLocal3;
    ++pArg1->p20->n00;
    if ((void*)(unsigned long long)pArg1->p20->n00 >= sub_00000001409F3780(pArg1->p18))
    {
        return true;
    }
    return (sub_00000001409F1FB0(nLocal2) & sub_00000001409F2040(pArg1->p28->n00)) != 0;
}
