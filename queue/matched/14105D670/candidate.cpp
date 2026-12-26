// iblis: std:c++17
struct Iterator_14068AE70
{
    Iterator_14068AE70(const Iterator_14068AE70&);
    void* a00[3];
};
struct Vector_14068AE70
{
    Iterator_14068AE70 end();   // 0x000000014068AE70
    Iterator_14068AE70 begin();   // 0x0000000140689AF0
};
struct Range_1406E5890 { void* a00[2]; };
struct Object_14105D670
{
    void* a00[5];
    Vector_14068AE70 t28;
};
long long sub_00000001406711A0(Iterator_14068AE70, Iterator_14068AE70);   // 0x00000001406711A0
// iblis: differs the types it is used with here
long long sub_00000001410587E0(Range_1406E5890, Range_1406E5890);   // 0x00000001410587E0
void sub_0000000140689BD0(Object_14105D670*);   // 0x0000000140689BD0
// iblis: differs the types it is used with here
void* sub_00000001406E6B50(Range_1406E5890*);   // 0x00000001406E6B50
// iblis: differs the types it is used with here
bool sub_00000001406E5890(const Range_1406E5890*, const Range_1406E5890*);   // 0x00000001406E5890
// iblis: differs the types it is used with here
const int* sub_00000001406E6980(const Range_1406E5890*);   // 0x00000001406E6980
// iblis: differs the types it is used with here
void sub_000000014068BC80(Object_14105D670*, int);   // 0x000000014068BC80
// iblis: differs the types it is used with here
// 0x000000014105D670
void sub_000000014105D670(Object_14105D670* pThis, Range_1406E5890* pFirst, Range_1406E5890* pLast)
{
    if (sub_00000001410587E0(*pFirst, *pLast) == sub_00000001406711A0(pThis->t28.begin(), pThis->t28.end()))
    {
        sub_0000000140689BD0(pThis);
    }
    else
    {
        for (; sub_00000001406E5890(pFirst, pLast); sub_00000001406E6B50(pFirst))
        {
            sub_000000014068BC80(pThis, *sub_00000001406E6980(pFirst));
        }
    }
}
