struct S { char pad0[8]; char* p8; void* p10; };
void* sub_0000000141515D50(void* b);   // 0x0000000141515D50
void* sub_00000001414B2290(void* p);   // 0x00000001414B2290
void sub_0000000141508670(void* a, void* b, void* c);   // 0x0000000141508670
// 0x00000001414F8E40
void sub_00000001414F8E40(S* a, void* b)
{
    void* x = sub_0000000141515D50(b);
    void* y = sub_00000001414B2290(a->p8);
    void* z = a->p10;
    sub_0000000141508670(z, y, x);
    a->p8 += 0x2c;
}
