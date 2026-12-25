struct A { char pad0[8]; void** items; void* field; };
struct Object_1418CE240;
int sub_00000001418D1710(void* a, unsigned char x);   // 0x00000001418D1710
void* sub_00000001418D2150(void* p);   // 0x00000001418D2150
void* sub_00000001418D2130(long long n);   // 0x00000001418D2130
void* sub_00000001418CE240(Object_1418CE240* a, unsigned char b, void* c, void* d);   // 0x00000001418CE240
// 0x00000001418D1ED0
void* sub_00000001418D1ED0(A* a, void* b, unsigned long long index)
{
    sub_00000001418D1710(a, 6);
    void* elem = a->items[index + 1];
    void* field = a->field;
    void** ptr = &a->items[(unsigned long long)sub_00000001418D2150(elem)];
    unsigned char flag = (unsigned char)(unsigned long long)sub_00000001418D2130((long long)elem);
    sub_00000001418CE240((Object_1418CE240*)b, flag, ptr, field);
    return b;
}
