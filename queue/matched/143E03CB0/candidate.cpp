void* operator new(unsigned long long size);   // 0x00000001437D54F0
void* sub_0000000143E03DF0(void* p);   // 0x0000000143E03DF0
void sub_0000000143E03BC0(void* a, void* b);   // 0x0000000143E03BC0
// 0x0000000143E03CB0
void* sub_0000000143E03CB0(void* a)
{
    void* p = operator new(0xa68);
    void* r;
    if (p != 0)
        r = sub_0000000143E03DF0(p);
    else
        r = 0;
    sub_0000000143E03BC0(a, r);
    return a;
}
