// iblis: std:c++17
struct Iterator_140672460
{
    Iterator_140672460(Iterator_140672460 const&);
    void* p[3];
};
struct Iterator2_140672460
{
    Iterator2_140672460(Iterator2_140672460 const&);
    void* p[4];
};
struct Values_140672460
{
    Iterator2_140672460 begin();   // 0x0000000140689AF0
    Iterator_140672460 end();   // 0x000000014068AE70
};
struct Object_140672460 { char _unk0x00[0x28]; Values_140672460 n28; };
void* sub_0000000140671170(int*, int*);   // 0x0000000140671170
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001406711A0(Iterator2_140672460, Iterator_140672460);   // 0x00000001406711A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140689BD0(Object_140672460*);   // 0x0000000140689BD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014068BC80(Object_140672460*, int);   // 0x000000014068BC80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
// 0x0000000140672460
void sub_0000000140672460(Object_140672460* pArg1, int* pArg2, int* pArg3)
{
    if (sub_0000000140671170(pArg2, pArg3) == sub_00000001406711A0(pArg1->n28.begin(), pArg1->n28.end()))
    {
        sub_0000000140689BD0(pArg1);
        return;
    }
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014068BC80(pArg1, *pArg2);
    }
}
